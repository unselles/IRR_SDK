#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "IRRStartupInboxItemSetup.generated.h"

class UIRRAgentSetup;

UCLASS(Blueprintable)
class IRRMISSIONSYSTEM_API UIRRStartupInboxItemSetup : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Reference;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Text;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UIRRAgentSetup> Agent;
    
    UIRRStartupInboxItemSetup();

};

