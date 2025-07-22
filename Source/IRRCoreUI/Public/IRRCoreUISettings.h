#pragma once
#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "GameplayTagContainer.h"
#include "IRRCoreUISettings.generated.h"

class UIRRAudioData;

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class IRRCOREUI_API UIRRCoreUISettings : public UDeveloperSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FGameplayTag, TSoftObjectPtr<UIRRAudioData>> UISettings;
    
    UIRRCoreUISettings();

};

