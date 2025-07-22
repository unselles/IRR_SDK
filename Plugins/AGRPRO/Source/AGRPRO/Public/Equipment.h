#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "Equipment.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct FEquipment {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTagContainer AcceptableSlots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* ItemActor;
    
    AGRPRO_API FEquipment();
};

