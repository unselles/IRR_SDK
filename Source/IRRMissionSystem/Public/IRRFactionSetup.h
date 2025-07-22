#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "IRRMissionSetupArray.h"
#include "IRRFactionSetup.generated.h"

class UIRRItemsPreset;
class UIRRMissionSetup;
class UTexture2D;

UCLASS(Blueprintable)
class IRRMISSIONSYSTEM_API UIRRFactionSetup : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* Icon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<int32, FIRRMissionSetupArray> Contracts;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIRRMissionSetup*> Challenges;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIRRItemsPreset* DayLightLoadoutPreset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIRRItemsPreset* NightTimeLoadoutPreset;
    
    UIRRFactionSetup();

};

