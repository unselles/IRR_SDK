#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "IRRTerminalCommand.generated.h"

class UIRRTerminalArgument;
class UIRRTerminalSequence;

USTRUCT(BlueprintType)
struct FIRRTerminalCommand : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Command;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIRRTerminalArgument* Argument;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIRRTerminalSequence*> OnSuccessSequences;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIRRTerminalSequence*> OnFailSequences;
    
    IRRMISSIONSYSTEM_API FIRRTerminalCommand();
};

