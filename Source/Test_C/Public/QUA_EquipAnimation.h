#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "QUA_EquipAnimation.generated.h"

class UAnimMontage;

USTRUCT(BlueprintType)
struct FQUA_EquipAnimation : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* EquipMontage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* UnEquipMontage;
    
    TEST_C_API FQUA_EquipAnimation();
};

