#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "GameplayTagContainer.h"
#include "Templates/SubclassOf.h"
#include "FirstPersonCoreFunctionLibrary.generated.h"

class AActor;
class UFirstPersonCoreComponent;
class UFirstPersonCoreSubObject;
class UFirstPersonStamina;

UCLASS(Blueprintable)
class TEST_C_API UFirstPersonCoreFunctionLibrary : public UObject {
    GENERATED_BODY()
public:
    UFirstPersonCoreFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static UFirstPersonStamina* GetFirstPersonStamina(AActor* Owner, FGameplayTag StaminaIdentifier);
    
    UFUNCTION(BlueprintCallable)
    static UFirstPersonCoreSubObject* GetFirstPersonCoreSubObject(AActor* Owner, TSubclassOf<UFirstPersonCoreSubObject> SubObjectClass);
    
    UFUNCTION(BlueprintCallable)
    static UFirstPersonCoreComponent* GetFirstPersonCoreComponent(AActor* Owner);
    
};

