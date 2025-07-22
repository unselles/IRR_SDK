#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "IRRVendorDefaultItemTierSettings.generated.h"

USTRUCT(BlueprintType)
struct FIRRVendorDefaultItemTierSettings : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DefaultStockCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxStockCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RestockRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RequiredLoyaltyLevel;
    
    TEST_C_API FIRRVendorDefaultItemTierSettings();
};

