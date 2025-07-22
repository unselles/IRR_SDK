#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "CharacterMontageSet.generated.h"

class UAnimMontage;

USTRUCT(BlueprintType)
struct FCharacterMontageSet : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* TP_Animation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* FP_Animation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* Weapon_Animation;
    
    TEST_C_API FCharacterMontageSet();
};

