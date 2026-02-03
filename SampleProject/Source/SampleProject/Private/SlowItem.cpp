#include "SlowItem.h"
#include "SampleCharacter.h"

ASlowItem::ASlowItem()
{
    SlowAmount = 300.0f;
    SlowMaintenaceTime = 1.5f;
}

void ASlowItem::ActivateItem(AActor* Activator)
{
    Super::ActivateItem(Activator);

    if (Activator && Activator->ActorHasTag("Player"))
    {
        if (ASampleCharacter* PlayerCharacter = Cast<ASampleCharacter>(Activator))
        {
            PlayerCharacter->SlowSpeed(SlowAmount, SlowMaintenaceTime);
        }
        DestroyItem();
    }
}
