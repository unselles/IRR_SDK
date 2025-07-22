#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "IRRRadioMessage.h"
#include "IRRRadioMessageArray.generated.h"

USTRUCT(BlueprintType)
struct FIRRRadioMessageArray : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIRRRadioMessage> RadioMessageArray;
    
    IRRRADIOSYSTEM_API FIRRRadioMessageArray();
};

