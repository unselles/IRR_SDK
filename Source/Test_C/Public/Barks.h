#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "SingleBark.h"
#include "Barks.generated.h"

USTRUCT(BlueprintType)
struct FBarks : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSingleBark> Barks;
    
    TEST_C_API FBarks();
};

