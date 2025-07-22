#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "UPSGroupMovementFormation.generated.h"

class ACharacter;
class UArrowComponent;

UCLASS(Abstract, Blueprintable)
class PATROLACTIONSYSTEM_API AUPSGroupMovementFormation : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UArrowComponent* RootArrowComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSet<ACharacter*> CharactersInFormation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACharacter* LeaderCharacter;
    
public:
    AUPSGroupMovementFormation(const FObjectInitializer& ObjectInitializer);

};

