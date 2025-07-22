#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "CharacterMontageSet.h"
#include "MailFunctionAnimSet.generated.h"

USTRUCT(BlueprintType)
struct FMailFunctionAnimSet : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCharacterMontageSet Inspect;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCharacterMontageSet bLock;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCharacterMontageSet Misfire;
    
    TEST_C_API FMailFunctionAnimSet();
};

