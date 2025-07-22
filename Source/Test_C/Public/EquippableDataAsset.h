#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "GameplayTagContainer.h"
#include "EquipMontageSet.h"
#include "EquippableBaseAnimationSettings.h"
#include "EquippableDataAsset.generated.h"

class UAnimSequence;
class UEquippableViewmodelSettings;

UCLASS(Blueprintable)
class TEST_C_API UEquippableDataAsset : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEquippableBaseAnimationSettings BaseAnimationSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FEquipMontageSet> EquipMontageSets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UEquippableViewmodelSettings* ViewmodelSettings;
    
    UEquippableDataAsset();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    FGameplayTag GetOverlayPoseTag();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetLinkedAnimGraph();
    
    UFUNCTION(BlueprintCallable)
    UAnimSequence* GetIdleAnimation();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetEquippedSocketName();
    
    UFUNCTION(BlueprintCallable)
    FEquipMontageSet GetEquipMontageSet(FGameplayTag Slot);
    
};

