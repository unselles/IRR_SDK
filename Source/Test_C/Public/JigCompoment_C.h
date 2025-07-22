#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "QUA_BaseWeaponStats.h"
#include "JigCompoment_C.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class TEST_C_API UJigCompoment_C : public UActorComponent {
    GENERATED_BODY()
public:
    UJigCompoment_C(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    FQUA_BaseWeaponStats CalculateWeaponStats(TArray<FQUA_BaseWeaponStats> WeaponStats);
    
};

