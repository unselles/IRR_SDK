#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
#include "GameplayTagContainer.h"
#include "GameplayTagContainer.h"
#include "ContainerItem.h"
#include "IRRVendorDefaultItem.h"
#include "IRRVendorSearchParams.h"
#include "IRRVendorStockItem.h"
#include "OnItemsSoldDelegate.h"
#include "ShoppingCartUpdatedDelegate.h"
#include "StockItemsUpdatedDelegate.h"
#include "VendorSearchParamsUpdatedDelegate.h"
#include "VendorSearchResultDelegate.h"
#include "VendorComponent.generated.h"

class UIRRItemDefinition;
class UInventoryComponent;
class UObject;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class TEST_C_API UVendorComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag MarketTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIRRVendorSearchParams SearchParams;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIRRVendorStockItem> StockMarketItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIRRVendorStockItem> BlackMarketItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> FavoriteItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIRRVendorStockItem> ShoppingCartItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInventoryComponent* InventoryComponent;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVendorSearchParamsUpdated OnVendorSearchParamsUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FStockItemsUpdated OnStockItemsUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FShoppingCartUpdated OnShoppingCartUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnItemsSold OnItemsSold;
    
    UVendorComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UpdateSearchParams(FIRRVendorSearchParams NewSearchParams);
    
    UFUNCTION(BlueprintCallable)
    void UpdateMarketTag(FGameplayTag NewSearchList);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static TArray<FIRRVendorStockItem> SortSearchResults(FIRRVendorSearchParams InSearchParams, TArray<FIRRVendorStockItem> InSearchResults, const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    void SaveVendor();
    
    UFUNCTION(BlueprintCallable)
    void RequestSellItem(UInventoryComponent* OwnerComponent, FContainerItem Item);
    
    UFUNCTION(BlueprintCallable)
    void RemoveShoppingCartItem(FIRRVendorStockItem VendorStockItem, int32 Count);
    
    UFUNCTION(BlueprintCallable)
    void RemoveItemFromFavorites(FName RowName);
    
    UFUNCTION(BlueprintCallable)
    void QuickBuyItem(FIRRVendorStockItem VendorStockItem, bool bUsePreset, bool bAddToStash);
    
    UFUNCTION(BlueprintCallable)
    void PurchaseShoppingCartItems();
    
    UFUNCTION(BlueprintCallable)
    void PurchaseItems(TArray<FIRRVendorStockItem> Items, bool bUsePreset, bool bAddToStash);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool IsVendorStockItemLocked(FIRRVendorStockItem VendorItem, const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static bool IsVendorItemSupported(FGameplayTagContainer ToCompareItems, FIRRVendorDefaultItem VendorItem);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool IsValidVendorItem(FName Row, const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool IsValidVendorFilter(FGameplayTag ItemIdentifier, const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool IsItemLocked(FContainerItem Item, const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static bool IsEqualOrLowerRarity(FGameplayTag RarityLevel1, FGameplayTag RarityLevel2);
    
    UFUNCTION(BlueprintCallable)
    void InitializeVendor();
    
    UFUNCTION(BlueprintCallable)
    FIRRVendorStockItem GetVendorStockItemByUID(FGuid ItemUID);
    
    UFUNCTION(BlueprintCallable)
    FIRRVendorStockItem GetVendorStockItemByItemIdentifier(FGameplayTag ItemIdentifier, FGameplayTag InMarketTag);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static float GetVendorSellMultiplier(FIRRVendorDefaultItem VendorItem, const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static FName GetVendorRowFromItemDefinition(UIRRItemDefinition* ItemDefinition);
    
    UFUNCTION(BlueprintCallable)
    void GetVendorItemsTotalPrice(TArray<FIRRVendorStockItem> Items, bool bUsePreset, int32& PrimaryCurrency, int32& SecondaryCurrency);
    
    UFUNCTION(BlueprintCallable)
    static UIRRItemDefinition* GetVendorItemDefinition(FIRRVendorDefaultItem VendorItem);
    
    UFUNCTION(BlueprintCallable)
    static FIRRVendorDefaultItem GetVendorDefaultItemFromItemIdentifier(FGameplayTag ItemIdentifier);
    
    UFUNCTION(BlueprintCallable)
    FIRRVendorDefaultItem GetVendorDefaultItemByUID(FGuid ItemUID);
    
    UFUNCTION(BlueprintCallable)
    static FIRRVendorDefaultItem GetVendorDefaultItemByStockItem(FIRRVendorStockItem VendorItem);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static int32 GetTotalPriceByVendorItem(FIRRVendorDefaultItem VendorItem, FGameplayTag InMarketTag, bool bUseAttachments, const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static int32 GetTotalPriceByContainerItem(FContainerItem Item, bool bSell, const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static int32 GetSinglePrice(FIRRVendorDefaultItem VendorItem, FGameplayTag InMarketTag, const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static int32 GetRarityLevelAsInt(FGameplayTag RarityLevel);
    
    UFUNCTION(BlueprintCallable)
    static TArray<UIRRItemDefinition*> GetAttachmentDefinitions(FIRRVendorDefaultItem VendorItem, bool bDirectAttachments, int32 AttachmentIndex);
    
    UFUNCTION(BlueprintCallable)
    void ForceUpdateShoppingCart();
    
    UFUNCTION(BlueprintCallable)
    void FindVendorSearchResults(FIRRVendorSearchParams InSearchParams, const FVendorSearchResult& OutSearchResults);
    
    UFUNCTION(BlueprintCallable)
    void FilterItemsByMarket(UPARAM(Ref) TArray<FContainerItem>& Items, FGameplayTag InMarketTag);
    
    UFUNCTION(BlueprintCallable)
    void CanQuickBuyItem(FIRRVendorStockItem VendorStockItem, bool bUsePreset, FString& ErrorMessage, bool& bCanPurchase);
    
    UFUNCTION(BlueprintCallable)
    void CanPurchaseItems(TArray<FIRRVendorStockItem> Items, bool bUsePreset, bool& bSuccess, FString& ErrorMessage);
    
    UFUNCTION(BlueprintCallable)
    void AddShoppingCartItem(FIRRVendorStockItem VendorStockItem, int32 Count);
    
    UFUNCTION(BlueprintCallable)
    void AddNewVendorStockItem(FIRRVendorDefaultItem NewStockItem);
    
    UFUNCTION(BlueprintCallable)
    void AddItemToFavorites(FName RowName);
    
};

