#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "IRRTerminalSequenceArray.generated.h"

class UIRRTerminalSequence;

USTRUCT(BlueprintType)
struct FIRRTerminalSequenceArray : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIRRTerminalSequence*> Sequences;
    
    IRRMISSIONSYSTEM_API FIRRTerminalSequenceArray();
};

