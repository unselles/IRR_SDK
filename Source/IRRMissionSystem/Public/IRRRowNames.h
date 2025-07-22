#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "IRRRowNames.generated.h"

USTRUCT(BlueprintType)
struct FIRRRowNames : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> RowNames;
    
    IRRMISSIONSYSTEM_API FIRRRowNames();
};

