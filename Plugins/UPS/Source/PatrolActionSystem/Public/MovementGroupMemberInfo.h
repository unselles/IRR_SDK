#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "MovementGroupMemberInfo.generated.h"

class AUPSGroupMemberMovementPoint;

USTRUCT(BlueprintType)
struct PATROLACTIONSYSTEM_API FMovementGroupMemberInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AUPSGroupMemberMovementPoint* GroupMemberMovementPointActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector GroupMemberLocation;
    
    FMovementGroupMemberInfo();
};

