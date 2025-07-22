#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameplayTagContainer.h"
#include "ContainerItem.h"
#include "DefaultItem.h"
#include "IRRGunsmithParams.h"
#include "IRRVendorStockItem.h"
#include "InventoryComponent.h"
#include "MainContainer.h"
#include "OnGunsmithParamsUpdatedDelegate.h"
#include "OnPresetUpdatedDelegate.h"
#include "InventoryComponent_Gunsmith.generated.h"

class UIRRGunsmithSaveGame;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class TEST_C_API UInventoryComponent_Gunsmith : public UInventoryComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FContainerItem Weapon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDefaultItem CachedPreset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIRRGunsmithParams GunsmithParams;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnGunsmithParamsUpdated OnGunsmithParamsUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPresetUpdated OnPresetUpdated;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FGuid> OldStashUIDs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FMainContainer> OldStashMainContainers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInventoryComponent* GunsmithStash;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIRRGunsmithSaveGame* GunsmithSaveGame;
    
    UInventoryComponent_Gunsmith(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UpdateGunsmithParams(FGameplayTagContainer CategoryTag, int32 ContentIndex);
    
    UFUNCTION(BlueprintCallable)
    void RestoreInventory(UInventoryComponent* TargetInventory);
    
    UFUNCTION(BlueprintCallable)
    void ResetPresetItem();
    
    UFUNCTION(BlueprintCallable)
    bool RequestSavePreset(FName PresetName);
    
    UFUNCTION(BlueprintCallable)
    void PrepareAssemblePreset(TArray<FIRRVendorStockItem>& ToBuyItems, FString& OutErrorMessage);
    
    UFUNCTION(BlueprintCallable)
    void LoadSavedPresets();
    
    UFUNCTION(BlueprintCallable)
    bool LoadPreset(FDefaultItem Preset, FContainerItem Item);
    
    UFUNCTION(BlueprintCallable)
    FDefaultItem ItemToPreset(FContainerItem Item);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSamePreset(FDefaultItem Preset1, FDefaultItem Preset2);
    
    UFUNCTION(BlueprintCallable)
    bool InstallAttachment(FGuid MainContainerUID, int32 ContainerIndex, FContainerItem NewAttachment, bool& EqualToInstalled);
    
    UFUNCTION(BlueprintCallable)
    bool InitPreset(FContainerItem Item);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasPresetChanged();
    
    UFUNCTION(BlueprintCallable)
    bool GetToBuyItems(TArray<FIRRVendorStockItem>& ToBuyItems, TArray<FContainerItem>& ToRemoveStashItems, TArray<FContainerItem> StashItems, FString& OutErrorMessage);
    
    UFUNCTION(BlueprintCallable)
    FContainerItem GetPresetItem();
    
    UFUNCTION(BlueprintCallable)
    bool DisassembleItems(TArray<FContainerItem> NewDisassembleItems);
    
    UFUNCTION(BlueprintCallable)
    bool DeleteSavePreset(FName PresetName);
    
    UFUNCTION(BlueprintCallable)
    void CachePreset();
    
    UFUNCTION(BlueprintCallable)
    void CacheInventory(UInventoryComponent* SourceInventory);
    
    UFUNCTION(BlueprintCallable)
    FGuid AssemblePreset();
    
};

