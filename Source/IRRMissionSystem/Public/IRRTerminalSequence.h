#pragma once
#include "CoreMinimal.h"
#include "IRRReplicatedObject.h"
#include "Templates/SubclassOf.h"
#include "IRRTerminalSequence.generated.h"

class UIRRMissionEvent;
class UIRRTerminalResponseWidget;

UCLASS(Abstract, Blueprintable, DefaultToInstanced, EditInlineNew)
class IRRMISSIONSYSTEM_API UIRRTerminalSequence : public UIRRReplicatedObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIRRTerminalResponseWidget> Widget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIRRMissionEvent*> Events;
    
    UIRRTerminalSequence();

};

