#pragma once

#include "CoreMinimal.h"
#include "BaseItem.h"
#include "SlowItem.generated.h"

UCLASS()
class SAMPLEPROJECT_API ASlowItem : public ABaseItem
{
	GENERATED_BODY()
	
public:
	ASlowItem();

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item")
	float SlowAmount;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Item")
	float SlowMaintenaceTime;

	FTimerHandle SlowItemTimerHandle;

	virtual void ActivateItem(AActor* Activator) override; 
};
