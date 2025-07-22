#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "UPSBasePatrolObject.generated.h"

UCLASS(Abstract, Blueprintable)
class PATROLACTIONSYSTEM_API AUPSBasePatrolObject : public AActor {
    GENERATED_BODY()
public:
    AUPSBasePatrolObject(const FObjectInitializer& ObjectInitializer);

};

