#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "IRRWeatherSettings.generated.h"

UCLASS(Blueprintable)
class IRRULTRADYNAMICSKY_API UIRRWeatherSettings : public UPrimaryDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AIVisibilityFactor;
    
    UIRRWeatherSettings();

};

