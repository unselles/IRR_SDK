#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "QUA_RecoilStates.generated.h"

USTRUCT(BlueprintType)
struct FQUA_RecoilStates : public FTableRowBase {
    GENERATED_BODY()
public:
    TEST_C_API FQUA_RecoilStates();
};

