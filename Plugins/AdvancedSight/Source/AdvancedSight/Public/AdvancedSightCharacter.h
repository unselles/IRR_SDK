#pragma once
#include "CoreMinimal.h"
#include "GenericTeamAgentInterface.h"
#include "GenericTeamAgentInterface.h"
#include "GameFramework/Character.h"
#include "AdvancedSightCharacter.generated.h"

UCLASS(Blueprintable)
class ADVANCEDSIGHT_API AAdvancedSightCharacter : public ACharacter, public IGenericTeamAgentInterface {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGenericTeamId TeamId;
    
public:
    AAdvancedSightCharacter(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

