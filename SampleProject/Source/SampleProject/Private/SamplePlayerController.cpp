#include "SamplePlayerController.h"
#include "SampleGameState.h"
#include "SampleGameInstance.h"
#include "EnhancedInputSubsystems.h"
#include "Blueprint/UserWidget.h"
#include "Kismet/GameplayStatics.h"
#include "Components/TextBlock.h"

ASamplePlayerController::ASamplePlayerController()
      : InputMappingContext(nullptr),
        MoveAction(nullptr),
        JumpAction(nullptr),
        LookAction(nullptr),
        SprintAction(nullptr),
        HUDWidgetClass(nullptr),
        HUDWidgetInstance(nullptr),
        MainMenuWidgetClass(nullptr),
        MainMenuWidgetInstance(nullptr)
{
}

void ASamplePlayerController::BeginPlay()
{
    Super::BeginPlay();

    if (ULocalPlayer* LocalPlayer = GetLocalPlayer())
    {
        if (UEnhancedInputLocalPlayerSubsystem* Subsystem =
            LocalPlayer->GetSubsystem<UEnhancedInputLocalPlayerSubsystem>())
        {
            if (InputMappingContext)
            {
                Subsystem->AddMappingContext(InputMappingContext, 0);
            }
        }
    }

    FString CurrentMapName = GetWorld()->GetMapName();
    if (CurrentMapName.Contains("MenuLevel"))
    {
        ShowMainMenu(false);
    }
}

UUserWidget* ASamplePlayerController::GetHUDWidget() const
{
    return HUDWidgetInstance;
}

void ASamplePlayerController::ShowGameHUD()
{
    if (HUDWidgetInstance)
    {
        HUDWidgetInstance->RemoveFromParent();
        HUDWidgetInstance = nullptr;
    }

    if (MainMenuWidgetInstance)
    {
        MainMenuWidgetInstance->RemoveFromParent();
        MainMenuWidgetInstance = nullptr;
    }

    if (HUDWidgetClass)
    {
        HUDWidgetInstance = CreateWidget<UUserWidget>(this, HUDWidgetClass);
        if (HUDWidgetInstance)
        {
            HUDWidgetInstance->AddToViewport();

            bShowMouseCursor = false;
            SetInputMode(FInputModeGameOnly());
        }

        ASampleGameState* SampleGameState = GetWorld() ? GetWorld()->GetGameState<ASampleGameState>() : nullptr;
        if (SampleGameState)
        {
            SampleGameState->UpdateHUD();
        }
    }
}

void ASamplePlayerController::ShowMainMenu(bool bIsRestart)
{
    if (HUDWidgetInstance)
    {
        HUDWidgetInstance->RemoveFromParent();
        HUDWidgetInstance = nullptr;
    }

    if (MainMenuWidgetInstance)
    {
        MainMenuWidgetInstance->RemoveFromParent();
        MainMenuWidgetInstance = nullptr;
    }

    if (MainMenuWidgetClass)
    {
        MainMenuWidgetInstance = CreateWidget<UUserWidget>(this,  MainMenuWidgetClass);
        if (MainMenuWidgetInstance)
        {
            MainMenuWidgetInstance->AddToViewport();

            bShowMouseCursor = true;
            SetInputMode(FInputModeUIOnly());
        }

        if (UTextBlock* ButtonText = Cast<UTextBlock>(MainMenuWidgetInstance->GetWidgetFromName(TEXT("StartButton_Text"))))
        {
            if (bIsRestart)
            {
                ButtonText->SetText(FText::FromString(TEXT("Restart")));
                UFunction* PlayAnimFunc = MainMenuWidgetInstance->FindFunction(FName("PlayGameOverAnim"));
                if (PlayAnimFunc)
                {
                    MainMenuWidgetInstance->ProcessEvent(PlayAnimFunc, nullptr);
                }

                if (UTextBlock* TotalScoreText = Cast<UTextBlock>(MainMenuWidgetInstance->GetWidgetFromName("Text_TotalScore")))
                {
                    if (USampleGameInstance* SampleGameInstance = Cast<USampleGameInstance>(UGameplayStatics::GetGameInstance(this)))
                    {
                        TotalScoreText->SetText(FText::FromString(
                            FString::Printf(TEXT("Total Scroe : %d"), SampleGameInstance->TotalScore)
                        ));
                    }
                }
            }
            else
            {
                ButtonText->SetText(FText::FromString(TEXT("Start")));
            }
        }
    }
}

void ASamplePlayerController::StartGame()
{
    if (USampleGameInstance* SampleGameInstance = Cast<USampleGameInstance>(UGameplayStatics::GetGameInstance(this)))
    {
        SampleGameInstance->CurrentLevelIndex = 0;
        SampleGameInstance->TotalScore = 0;
    }

    UGameplayStatics::OpenLevel(GetWorld(), FName("BasicLevel"));
}
