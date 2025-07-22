#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimInstance.h"
#include "GameplayTagContainer.h"
#include "ItemAnimInterface.h"
#include "ItemAnimInstance.generated.h"

UCLASS(Blueprintable, NonTransient)
class TEST_C_API UItemAnimInstance : public UAnimInstance, public IItemAnimInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTagContainer ItemState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsItemSnap;
    
    UItemAnimInstance();


    // Fix for true pure virtual functions not being implemented
};

