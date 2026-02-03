#include "SampleCharacter.h"
#include "SamplePlayerController.h"
#include "SampleGameState.h"
#include "EnhancedInputComponent.h"
#include "Camera/CameraComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "Components/WidgetComponent.h"
#include "Components/TextBlock.h"

ASampleCharacter::ASampleCharacter()
{
	PrimaryActorTick.bCanEverTick = false;

	SpringArmComp = CreateDefaultSubobject<USpringArmComponent>(TEXT("SpringArm"));
	SpringArmComp->SetupAttachment(RootComponent);
	SpringArmComp->TargetArmLength = 300.0f;
	SpringArmComp->bUsePawnControlRotation = true;

	CameraComp = CreateDefaultSubobject<UCameraComponent>(TEXT("Camera"));
	CameraComp->SetupAttachment(SpringArmComp, USpringArmComponent::SocketName);
	CameraComp->bUsePawnControlRotation = false;

	OverHeadWidget = CreateDefaultSubobject<UWidgetComponent>(TEXT("OverHeadWidget"));
	OverHeadWidget->SetupAttachment(GetMesh());
	OverHeadWidget->SetWidgetSpace(EWidgetSpace::Screen);

	NormalSpeed = 600.0f;
	SprintSpeedMultiplier =  1.7f;
	SprintSpeed = NormalSpeed * SprintSpeedMultiplier;
	bIsSprinting = false;
	bIsSlow = false;

	GetCharacterMovement()->MaxWalkSpeed = NormalSpeed;

	MaxHealth = 100.0f;
	Health = MaxHealth;
}

float ASampleCharacter::GetHealth() const
{
	return Health;
}

void ASampleCharacter::AddHealth(float Amount)
{
	Health = FMath::Clamp(Health + Amount, 0.0f, MaxHealth);
	UpdateOverHeadHP();
}

void ASampleCharacter::SlowSpeed(float Amount, float Duration)
{
	if (bIsSlow) return;

	AdditionalSpeed -= Amount;
	UpdateSpeedChange();

	GetWorld()->GetTimerManager().SetTimer(
		SlowRecoverTimerHandler,
		this,
		&ASampleCharacter::RecoverSpeed,
		Duration,
		false
	);

	bIsSlow = true;
}

void ASampleCharacter::RecoverSpeed()
{
	if (!bIsSlow) return;

	AdditionalSpeed = 0;
	UpdateSpeedChange();

	bIsSlow = false;
}

void ASampleCharacter::UpdateSpeedChange()
{
	float BaseSpeed = bIsSprinting ? SprintSpeed : NormalSpeed;
	GetCharacterMovement()->MaxWalkSpeed = BaseSpeed + AdditionalSpeed;
}


void ASampleCharacter::BeginPlay()
{
	Super::BeginPlay();

	UpdateOverHeadHP();
}

void ASampleCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
	
	if (UEnhancedInputComponent* EnhancedInput = Cast<UEnhancedInputComponent>(PlayerInputComponent))
	{
		if (ASamplePlayerController* PlayerController = Cast<ASamplePlayerController>(GetController()))
		{
			if (PlayerController->MoveAction)
			{
				EnhancedInput->BindAction(
					PlayerController->MoveAction,
					ETriggerEvent::Triggered,
					this,
					&ASampleCharacter::Move
				);
			}

			if (PlayerController->JumpAction)
			{
				EnhancedInput->BindAction(
					PlayerController->JumpAction,
					ETriggerEvent::Triggered,
					this,
					&ASampleCharacter::StartJump
				);

				EnhancedInput->BindAction(
					PlayerController->JumpAction,
					ETriggerEvent::Completed,
					this,
					&ASampleCharacter::StopJump
				);
			}

			if (PlayerController->LookAction)
			{
				EnhancedInput->BindAction(
					PlayerController->LookAction,
					ETriggerEvent::Triggered,
					this,
					&ASampleCharacter::Look
				);
			}

			if (PlayerController->SprintAction)
			{
				EnhancedInput->BindAction(
					PlayerController->SprintAction,
					ETriggerEvent::Triggered,
					this,
					&ASampleCharacter::StartSprint
				);
				EnhancedInput->BindAction(
					PlayerController->SprintAction,
					ETriggerEvent::Completed,
					this,
					&ASampleCharacter::StopSprint
				);
			}
		}
	}
}

float ASampleCharacter::TakeDamage(float DamageAmount, FDamageEvent const& DamageEvent, AController* EventInstigator, AActor* DamageCauser)
{
	float ActualDamage = Super::TakeDamage(DamageAmount, DamageEvent, EventInstigator, DamageCauser);

	Health = FMath::Clamp(Health-DamageAmount, 0.0f, MaxHealth);
	UpdateOverHeadHP();

	if (Health <= 0)
	{
		OnDeath();
	}

	return ActualDamage;
}

void ASampleCharacter::Move(const FInputActionValue& Value)
{
	if(!Controller) return;
	
	const FVector2D MoveInput = Value.Get<FVector2D>();

	if (!FMath::IsNearlyZero(MoveInput.X))
	{
		AddMovementInput(GetActorForwardVector(), MoveInput.X);
	}
	if (!FMath::IsNearlyZero(MoveInput.Y))
	{
		AddMovementInput(GetActorRightVector(), MoveInput.Y);
	}
}

void ASampleCharacter::StartJump(const FInputActionValue& Value)
{
	if (Value.Get<bool>())
	{
		Jump();
	}
}

void ASampleCharacter::StopJump(const FInputActionValue& Value)
{
	if (!Value.Get<bool>())
	{
		StopJumping();
	}
}

void ASampleCharacter::Look(const FInputActionValue& Value)
{
	FVector2D LookInput = Value.Get<FVector2d>();

	AddControllerYawInput(LookInput.X);
	AddControllerPitchInput(LookInput.Y);
}

void ASampleCharacter::StartSprint(const FInputActionValue& Value)
{
	bIsSprinting = true;
	UpdateSpeedChange();
}

void ASampleCharacter::StopSprint(const FInputActionValue& Value)
{
	bIsSprinting = false;
	UpdateSpeedChange();
}

void ASampleCharacter::OnDeath()
{
	ASampleGameState* SampleGameState = GetWorld() ? GetWorld()->GetGameState<ASampleGameState>() : nullptr;
	if (SampleGameState)
	{
		SampleGameState->OnGameOver();
	}
}

void ASampleCharacter::UpdateOverHeadHP()
{
	if (!OverHeadWidget) return;
	
	UUserWidget* OverheadWidgetInstance = OverHeadWidget->GetUserWidgetObject();
	if (!OverheadWidgetInstance) return;

	if (UTextBlock* HPText = Cast<UTextBlock>(OverheadWidgetInstance->GetWidgetFromName("Text_OverHeadHP")))
	{
		HPText->SetText(FText::FromString(FString::Printf(TEXT("%.0f / %.0f"), Health, MaxHealth)));
	}
}
