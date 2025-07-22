#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "DefaultAttachment.h"
#include "EDefaultItemType.h"
#include "IRRRandomItemParameters.h"
#include "DefaultItem.generated.h"

class UIRRItemDefinition;
class UIRRItemPreset;

USTRUCT(BlueprintType)
struct FDefaultItem : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EDefaultItemType ItemType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIRRItemPreset* ItemPreset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIRRItemDefinition* ItemDefinition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FDefaultAttachment> DefaultAttachments;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIRRRandomItemParameters RandomAttachmentParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Count;
    
    TEST_C_API FDefaultItem();
};

