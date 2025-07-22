#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameplayTask.h"
#include "OnRotationTaskFinishedDelegate.h"
#include "UPSAITask_AIRotateToTarget.generated.h"

class AAIController;
class AActor;
class ACharacter;
class UUPSAITask_AIRotateToTarget;

UCLASS(Blueprintable)
class PATROLACTIONSYSTEM_API UUPSAITask_AIRotateToTarget : public UGameplayTask {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnRotationTaskFinished OnRotationTaskFinished;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AAIController* AIC;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACharacter* Character;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* TargetActor;
    
public:
    UUPSAITask_AIRotateToTarget(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    static UUPSAITask_AIRotateToTarget* RotateAIToTargetRotation(AAIController* AIController, FRotator TargetRotation, bool bUseCustomRotationSpeed, float CustomRotationSpeed, float ErrorTolerance);
    
    UFUNCTION(BlueprintCallable)
    static UUPSAITask_AIRotateToTarget* RotateAIToTargetActor(AAIController* AIController, AActor* RotationTarget, bool bUseCustomRotationSpeed, float CustomRotationSpeed, float ErrorTolerance);
    
};

