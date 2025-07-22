#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "QUA_AnimSet.h"
#include "QUA_BaseMontageSettings.generated.h"

USTRUCT(BlueprintType)
struct FQUA_BaseMontageSettings : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FQUA_AnimSet> Montages;
    
    TEST_C_API FQUA_BaseMontageSettings();
};

