#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "EQUA_ModifierType.h"
#include "EQUA_StatItemType.h"
#include "QUA_Modifier.generated.h"

USTRUCT(BlueprintType)
struct FQUA_Modifier : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EQUA_StatItemType StatItemType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EQUA_ModifierType ModifierType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ModifierValue;
    
    TEST_C_API FQUA_Modifier();
};

