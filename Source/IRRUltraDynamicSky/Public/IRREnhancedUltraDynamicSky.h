#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Actor.h"
#include "IRREnhancedUltraDynamicSky.generated.h"

class UExponentialHeightFogComponent;

UCLASS(Blueprintable)
class IRRULTRADYNAMICSKY_API AIRREnhancedUltraDynamicSky : public AActor {
    GENERATED_BODY()
public:
    AIRREnhancedUltraDynamicSky(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetWeatherTypeFromConsole(int32 Type);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetTimeOfDayFromConsole(int32 Hours);
    
    UFUNCTION(BlueprintCallable)
    void SetSkyAtmosphereAmbientContributionColorScale(UExponentialHeightFogComponent* HeightFogComponent, FLinearColor Value);
    
};

