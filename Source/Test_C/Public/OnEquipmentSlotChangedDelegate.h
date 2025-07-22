#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "OnEquipmentSlotChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnEquipmentSlotChanged, FGameplayTag, EquipmentSlot, bool, bEquipped);

