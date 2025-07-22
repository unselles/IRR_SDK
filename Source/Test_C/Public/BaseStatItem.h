#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "EStatItemModifyType.h"
#include "BaseStatItem.generated.h"

class UStatItemConfig;

USTRUCT(BlueprintType)
struct FBaseStatItem : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EStatItemModifyType StatModifyType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Value;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bModifiable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPersistent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStatItemConfig* StatItemConfig;
    
    TEST_C_API FBaseStatItem();
};

