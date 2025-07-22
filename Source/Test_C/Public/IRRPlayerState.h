#pragma once
#include "CoreMinimal.h"
#include "GameFramework/PlayerState.h"
#include "IRRPlayerState.generated.h"

UCLASS(Blueprintable)
class TEST_C_API AIRRPlayerState : public APlayerState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsHost;
    
    AIRRPlayerState(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

};

