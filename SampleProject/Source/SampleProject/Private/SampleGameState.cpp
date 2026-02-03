#include "SampleGameState.h"
#include "SampleGameInstance.h"
#include "SamplePlayerController.h"
#include "CoinItem.h"
#include "SpawnVolume.h"
#include "Kismet/GameplayStatics.h"
#include "Components/TextBlock.h"
#include "Blueprint/UserWidget.h"

ASampleGameState::ASampleGameState()
{
    Score = 0;
    SpawnedCoinCount = 0;
    CollectedCoinCount = 0;
    WaveDuration = 30.0f;
    CurrentLevelIndex = 0;
    MaxLevels = 3;

    //----------
    WaveCount = 0;
}

void ASampleGameState::BeginPlay()
{
    Super::BeginPlay();

    StartLevel();

    GetWorldTimerManager().SetTimer(
        HUDUpdateTimerHandle,
        this,
        &ASampleGameState::UpdateHUD,
        0.1f,
        true
    );
}

int32 ASampleGameState::GetScore() const {

    return Score;
}

void ASampleGameState::AddScore(int32 Amount)
{
    if (UGameInstance* GameInstance = GetGameInstance())
    {
        USampleGameInstance* SampleGameInstance = Cast<USampleGameInstance>(GameInstance);
        if (SampleGameInstance)
        {
            SampleGameInstance->AddToScore(Amount);
        }
    }
}



void ASampleGameState::StartLevel()
{
    if (APlayerController* PlayerController = GetWorld()->GetFirstPlayerController())
    {
        if (ASamplePlayerController* SamplePlayerController = Cast<ASamplePlayerController>(PlayerController))
        {
            SamplePlayerController->ShowGameHUD();
        }
    }


    if (UGameInstance* GameInstance = GetGameInstance())
    {
        USampleGameInstance* SampleGameInstance = Cast<USampleGameInstance>(GameInstance);
        if (SampleGameInstance)
        {
            CurrentLevelIndex = SampleGameInstance->CurrentLevelIndex;
        }
    }

    StartWave();
}


void ASampleGameState::OnWaveTimeUp() 
{
    EndWave();
}

void ASampleGameState::EndLevel()
{
    GetWorldTimerManager().ClearTimer(WaveTimerHandle);
   

    if (UGameInstance* GameInstance = GetGameInstance())
    {
        USampleGameInstance* SampleGameInstance = Cast<USampleGameInstance>(GameInstance);
        if (SampleGameInstance)
        {
            AddScore(Score);
            CurrentLevelIndex++;
            SampleGameInstance->CurrentLevelIndex = CurrentLevelIndex;
        }
    }


    if (CurrentLevelIndex >= MaxLevels)
    {
        OnGameOver();
        return;
    }

    if (LevelMapNames.IsValidIndex(CurrentLevelIndex))
    {
        UGameplayStatics::OpenLevel(GetWorld(), LevelMapNames[CurrentLevelIndex]);
    }
    else
    {
        OnGameOver();
    }
}


void ASampleGameState::OnGameOver()
{
    if (APlayerController* PlayerController = GetWorld()->GetFirstPlayerController())
    {
        if (ASamplePlayerController* SamplePlayerController = Cast<ASamplePlayerController>(PlayerController))
        {
            SamplePlayerController->ShowMainMenu(true);
        }
    }
}

void ASampleGameState::OnCoinCollected()
{
    if (SpawnedCoinCount > 0 && CollectedCoinCount >= SpawnedCoinCount)
    {
        EndWave();
    }
}



// startLevel 에서 하는 역할을 여기로 옮기면 될것같음
// 아이템 생성을 여기서 담당하게 변경
void ASampleGameState::StartWave()
{
    SpawnedCoinCount = 0;
    CollectedCoinCount = 0;
    WaveCount++;

    TArray<AActor*> FoundVolumes;
    UGameplayStatics::GetAllActorsOfClass(GetWorld(), ASpawnVolume::StaticClass(), FoundVolumes);

    const int32 ItemToSpawn = 40;

    for (int i = 0; i < ItemToSpawn; ++i)
    {
        if (FoundVolumes.Num() > 0)
        {
            ASpawnVolume* SpawnVolume = Cast<ASpawnVolume>(FoundVolumes[0]);
            if (SpawnVolume)
            {
                AActor* SpawnedActor = SpawnVolume->SpawnRandomItem();
                if (SpawnedActor && SpawnedActor->IsA(ACoinItem::StaticClass()))
                {
                    SpawnedCoinCount++;
                }
            }
        }
    }

    UpdateHUD();

    GetWorldTimerManager().SetTimer(
        WaveTimerHandle,
        this,
        &ASampleGameState::OnWaveTimeUp,
        WaveDuration,
        false
    );
}

// 웨이브가 끝날때 생성된 모든 아이템 삭제
void ASampleGameState::EndWave()
{
    // 웨이브 종료시 생성되어있던 모든 액터 삭제
    TArray<AActor*> FoundActors;
    UGameplayStatics::GetAllActorsOfClass(
        GetWorld(),
        ASpawnVolume::StaticClass(),
        FoundActors
    );
    for (AActor* Actor : FoundActors)
    {
        if (ASpawnVolume* SpawnVolume = Cast<ASpawnVolume>(Actor))
        {
            SpawnVolume->DestroyAllSapwnedActors();
        }
    }

    if (WaveCount < 3) StartWave();
    else EndLevel();
}

void ASampleGameState::UpdateHUD()
{
    if (APlayerController* PlayerController = GetWorld()->GetFirstPlayerController())
    {
        if (ASamplePlayerController* SamplePlayerController = Cast<ASamplePlayerController>(PlayerController))
        {
            if (UUserWidget* HUDWidget = SamplePlayerController->GetHUDWidget())
            {
                if (UTextBlock* TimeText = Cast<UTextBlock>(HUDWidget->GetWidgetFromName(TEXT("Time"))))
                {
                    float  RemainingTime = GetWorldTimerManager().GetTimerRemaining(WaveTimerHandle);
                    TimeText->SetText(FText::FromString(FString::Printf(TEXT("Time : %.1f"), RemainingTime)));
                }

                if (UTextBlock* ScoreText = Cast<UTextBlock>(HUDWidget->GetWidgetFromName(TEXT("Score"))))
                {
                    if (UGameInstance* GameInstance = GetGameInstance()) 
                    {
                        USampleGameInstance* SampleGameInstance = Cast<USampleGameInstance>(GameInstance);
                        if (SampleGameInstance)
                        {
                            ScoreText->SetText(FText::FromString(FString::Printf(TEXT("Score : %d"), SampleGameInstance->TotalScore)));
                        }
                    }
                }

                if (UTextBlock* LevelText = Cast<UTextBlock>(HUDWidget->GetWidgetFromName(TEXT("Level"))))
                {
                    LevelText->SetText(FText::FromString(FString::Printf(TEXT("Level %d"), CurrentLevelIndex + 1)));
                }

                if (UTextBlock* WaveText = Cast<UTextBlock>(HUDWidget->GetWidgetFromName(TEXT("Wave"))))
                {
                    WaveText->SetText(FText::FromString(FString::Printf(TEXT("Wave %d"), WaveCount)));
                }
            }
        }
    }
}