#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "TestStruct_C.generated.h"

class USoundCue;

USTRUCT(BlueprintType)
struct FTestStruct_C : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USoundCue* Sound;
    
    TEST_C_API FTestStruct_C();
};

