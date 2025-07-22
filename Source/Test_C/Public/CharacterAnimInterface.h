#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "ECoverAimDirection.h"
#include "ECoverIdleStance.h"
#include "CharacterAnimInterface.generated.h"

class UAnimSequence;
class UEquippableDataAsset;
class USightComponent;

UINTERFACE(Blueprintable, MinimalAPI)
class UCharacterAnimInterface : public UInterface {
    GENERATED_BODY()
};

class ICharacterAnimInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateSight(USightComponent* SightComponent, bool bInstantTransition);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdatePistolGrip(UAnimSequence* NewPistolGripIdle);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateGrip(UAnimSequence* NewGripIdle, FVector NewGripLocationOffset, FRotator NewGripRotationOffset);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateEquippableData(UEquippableDataAsset* EquippableData);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateCoverIdleStance(ECoverIdleStance NewCoverIdleStance);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateCoverAimDirection(ECoverAimDirection NewCoverAimDirection);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Jump();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    ECoverIdleStance GetCoverIdleStance();
    
};

