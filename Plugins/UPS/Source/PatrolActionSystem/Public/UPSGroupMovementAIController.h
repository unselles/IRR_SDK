#pragma once
#include "CoreMinimal.h"
#include "AIController.h"
#include "OnAIStartMovementToActorDelegate.h"
#include "OnAIStartMovementToLocationDelegate.h"
#include "UPSGroupMovementAIController.generated.h"

UCLASS(Blueprintable)
class PATROLACTIONSYSTEM_API AUPSGroupMovementAIController : public AAIController {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnAIStartMovementToLocation OnAIStartMovementToLocationDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnAIStartMovementToActor OnAIStartMovementToActorDelegate;
    
    AUPSGroupMovementAIController(const FObjectInitializer& ObjectInitializer);

};

