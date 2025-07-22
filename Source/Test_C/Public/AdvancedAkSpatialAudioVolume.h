#pragma once
#include "CoreMinimal.h"
#include "AkSpatialAudioVolume.h"
#include "AdvancedAkSpatialAudioVolume.generated.h"

class UIRRSignificanceComponent;

UCLASS(Blueprintable)
class TEST_C_API AAdvancedAkSpatialAudioVolume : public AAkSpatialAudioVolume {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseOptimization;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIRRSignificanceComponent* SignificanceComponent;
    
    AAdvancedAkSpatialAudioVolume(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnSignificanceChanged(int32 Level, bool bNewHidden);
    
};

