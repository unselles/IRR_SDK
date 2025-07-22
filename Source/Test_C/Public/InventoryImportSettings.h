#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "InventoryImportSettings.generated.h"

UCLASS(Blueprintable)
class TEST_C_API UInventoryImportSettings : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString AttachmentPath;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString WeaponPath;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString GearPath;
    
    UInventoryImportSettings();

};

