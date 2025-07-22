#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "QUA_AnimSet.generated.h"

class UAnimMontage;

USTRUCT(BlueprintType)
struct FQUA_AnimSet : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Identifier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* TP_Animation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* FP_Animation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* Weapon_Animation;
    
    TEST_C_API FQUA_AnimSet();
};

