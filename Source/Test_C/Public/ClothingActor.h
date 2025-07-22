#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "GameplayTagContainer.h"
#include "ClothingItem.h"
#include "ClothingActor.generated.h"

UCLASS(Blueprintable)
class TEST_C_API AClothingActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag ClothingSlot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FClothingItem> ClothingItems;
    
    AClothingActor(const FObjectInitializer& ObjectInitializer);

};

