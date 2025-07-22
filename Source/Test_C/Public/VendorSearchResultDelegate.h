#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "IRRVendorStockItem.h"
#include "VendorSearchResultDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_TwoParams(FVendorSearchResult, const TArray<FIRRVendorStockItem>&, OutData, FGameplayTagContainer, OutFilters);

