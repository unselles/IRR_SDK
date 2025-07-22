#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "QUA_NameArray.generated.h"

USTRUCT(BlueprintType)
struct FQUA_NameArray : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> Animations;
    
    TEST_C_API FQUA_NameArray();
};

