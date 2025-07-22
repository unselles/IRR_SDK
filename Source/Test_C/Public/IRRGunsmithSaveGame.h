#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "GameplayTagContainer.h"
#include "DefaultItem.h"
#include "Preset.h"
#include "PresetArray.h"
#include "IRRGunsmithSaveGame.generated.h"

UCLASS(Blueprintable)
class TEST_C_API UIRRGunsmithSaveGame : public USaveGame {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FGameplayTag, FPresetArray> PresetMap;
    
    UIRRGunsmithSaveGame();

    UFUNCTION(BlueprintCallable)
    bool RemovePreset(FPreset Preset);
    
    UFUNCTION(BlueprintCallable)
    bool AddPreset(FName PresetName, FDefaultItem PresetItem);
    
};

