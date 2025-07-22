#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "UPSGroupMemberMovementPoint.generated.h"

class UBillboardComponent;

UCLASS(Blueprintable)
class PATROLACTIONSYSTEM_API AUPSGroupMemberMovementPoint : public AActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBillboardComponent* BillboardComponent;
    
public:
    AUPSGroupMemberMovementPoint(const FObjectInitializer& ObjectInitializer);

};

