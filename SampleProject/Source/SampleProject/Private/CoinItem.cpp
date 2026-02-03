#include "CoinItem.h"
#include "Engine/World.h"
#include "SampleGameState.h"

ACoinItem::ACoinItem() 
{
    PointValue = 0;
    ItemType = "DefaultCoin";
}

void ACoinItem::ActivateItem(AActor* Activator)
{
    Super::ActivateItem(Activator);

    if (Activator && Activator->ActorHasTag("Player"))
    {
        if (UWorld* World = GetWorld())
        {
            if (ASampleGameState* GameState = World->GetGameState<ASampleGameState>())
            {
                GameState->AddScore(PointValue);
                GameState->OnCoinCollected();
            }
        }

        DestroyItem();
    }
}

