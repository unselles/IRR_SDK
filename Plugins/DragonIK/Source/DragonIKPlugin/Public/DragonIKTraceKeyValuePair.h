#pragma once
#include "CoreMinimal.h"
#include "Engine/HitResult.h"
#include "DragonIKTraceKeyValuePair.generated.h"

USTRUCT(BlueprintType)
struct FDragonIKTraceKeyValuePair {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Key;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BoneName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FHitResult hit_result;
    
    DRAGONIKPLUGIN_API FDragonIKTraceKeyValuePair();
};

