#pragma once
#include "CoreMinimal.h"
#include "AITypes.h"
#include "Tasks/AITask.h"
#include "Navigation/PathFollowingComponent.h"
#include "UObject/NoExportTypes.h"
#include "OnMovetoEnemyPointActionFinishedDelegate.h"
#include "UPSMoveParams.h"
#include "UPSMoveToEnemyPointAction.generated.h"

class ACharacter;
class UUPSMoveToEnemyPointAction;

UCLASS(Blueprintable)
class PATROLACTIONSYSTEM_API UUPSMoveToEnemyPointAction : public UAITask {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnMovetoEnemyPointActionFinished OnMoveToEnemyPointActionFinishedDelegate;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACharacter* MoveChracter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUPSMoveParams MoveParams;
    
public:
    UUPSMoveToEnemyPointAction();

    UFUNCTION(BlueprintCallable)
    static UUPSMoveToEnemyPointAction* UPSMoveToLocation(ACharacter* Character, FVector Location, FUPSMoveParams& NewMoveParams);
    
    UFUNCTION(BlueprintCallable)
    void StopMovement(bool bEndTask);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnMoveCompleted(FAIRequestID RequestID, TEnumAsByte<EPathFollowingResult::Type> Result);
    
};

