#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Engine/Scene.h"
#include "GameplayTagContainer.h"
#include "FirstPersonControllerSettings.h"
#include "FirstPersonCustomTickSubObject.h"
#include "FirstPersonCoreComponent.generated.h"

class UEquippableComponent;
class UFirstPersonCoreSubObject;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class TEST_C_API UFirstPersonCoreComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FWeightedBlendable> FirstPersonCameraBlendables;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UFirstPersonCoreSubObject*> FirstPersonCoreSubObjects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UFirstPersonCoreSubObject*> NativeTickSubObjects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FFirstPersonCustomTickSubObject> CustomTickSubObjects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FFirstPersonControllerSettings ControllerSettings;
    
    UFirstPersonCoreComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UpdateSettings(FFirstPersonControllerSettings NewSettings);
    
    UFUNCTION(BlueprintCallable)
    void RemoveFirstPersonSubObjects(TArray<UFirstPersonCoreSubObject*> ToRemoveSubObjects);
    
    UFUNCTION(BlueprintCallable)
    void RemoveFirstPersonCameraBlendables(TArray<FWeightedBlendable> ToAddBlendables);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnEquippableChanged(UEquippableComponent* EquippableComponent);
    
public:
    UFUNCTION(BlueprintCallable)
    bool IsSettingToggled(FGameplayTag Tag);
    
    UFUNCTION(BlueprintCallable)
    void AddFirstPersonSubObjects(TArray<UFirstPersonCoreSubObject*> ToRemoveSubObjects);
    
    UFUNCTION(BlueprintCallable)
    void AddFirstPersonCameraBlendables(TArray<FWeightedBlendable> ToAddBlendables);
    
};

