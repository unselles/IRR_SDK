#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "AISettings.h"
#include "FirstPersonControllerSettings.h"
#include "SettingsSaveGame.generated.h"

UCLASS(Blueprintable)
class TEST_C_API USettingsSaveGame : public USaveGame {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FFirstPersonControllerSettings FirstPersonControllerSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAISettings AISettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Build;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PatchNotes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowedPatchNotes;
    
    USettingsSaveGame();

};

