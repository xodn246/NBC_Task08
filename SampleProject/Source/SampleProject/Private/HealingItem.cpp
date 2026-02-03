#include "HealingItem.h"
#include "SampleCharacter.h"

AHealingItem::AHealingItem() 
{
    HealAmount = 20;
    ItemType = "Healing";
}

void AHealingItem::ActivateItem(AActor* Activator)
{
    Super::ActivateItem(Activator);

    if (Activator && Activator->ActorHasTag("Player"))
    {
        if (ASampleCharacter* PlayerCharacter = Cast<ASampleCharacter>(Activator))
        {
            PlayerCharacter->AddHealth(HealAmount);
        }
        DestroyItem();
    }
}