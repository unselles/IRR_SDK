#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "ContainerItem.h"
#include "OnItemEquippedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnItemEquipped, FContainerItem, Item, FGameplayTag, Slot);

