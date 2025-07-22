#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "IRRTerminalArgument.generated.h"

class UIRRTerminalComponent;

UCLASS(Abstract, Blueprintable, DefaultToInstanced, EditInlineNew)
class IRRMISSIONSYSTEM_API UIRRTerminalArgument : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPredictable;
    
    UIRRTerminalArgument();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool TryExecuteArgument(UIRRTerminalComponent* Terminal, const FString& Payload);
    
};

