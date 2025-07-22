#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "EQUA_ModifierType.h"
#include "EQUA_StatType.h"
#include "QUA_DurabilityItem.generated.h"

USTRUCT(BlueprintType)
struct FQUA_DurabilityItem : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EQUA_StatType StatType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EQUA_ModifierType ModifierType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Value;
    
    TEST_C_API FQUA_DurabilityItem();
};

