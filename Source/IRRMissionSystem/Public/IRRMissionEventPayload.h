#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "IRRMissionEventPayload.generated.h"

USTRUCT(BlueprintType)
struct FIRRMissionEventPayload : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 IntegerValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FloatValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool BoolValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString StringPayload;
    
    IRRMISSIONSYSTEM_API FIRRMissionEventPayload();
};

