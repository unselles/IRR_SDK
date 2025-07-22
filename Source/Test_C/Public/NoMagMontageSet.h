#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "CharacterMontageSet.h"
#include "NoMagMontageSet.generated.h"

USTRUCT(BlueprintType)
struct FNoMagMontageSet : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCharacterMontageSet HandOffMontageSet;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCharacterMontageSet HandOnMontageSet;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCharacterMontageSet NoMagCheckMontageSet;
    
    TEST_C_API FNoMagMontageSet();
};

