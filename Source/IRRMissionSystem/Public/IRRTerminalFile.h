#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "IRRBaseObject.h"
#include "IRRTerminalSequenceArray.h"
#include "IRRTerminalFile.generated.h"

UCLASS(Blueprintable, DefaultToInstanced, EditInlineNew)
class IRRMISSIONSYSTEM_API UIRRTerminalFile : public UIRRBaseObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FGameplayTag, FIRRTerminalSequenceArray> Responses;
    
    UIRRTerminalFile();

};

