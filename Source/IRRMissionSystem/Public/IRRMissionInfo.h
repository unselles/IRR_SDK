#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "IRRMissionInfo.generated.h"

USTRUCT(BlueprintType)
struct FIRRMissionInfo : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Title;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Description;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString CompletedMessage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString FailedMessage;
    
    IRRMISSIONSYSTEM_API FIRRMissionInfo();
};

