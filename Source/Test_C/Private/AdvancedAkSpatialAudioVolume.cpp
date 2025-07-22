#include "AdvancedAkSpatialAudioVolume.h"
#include "IRRSignificanceComponent.h"

AAdvancedAkSpatialAudioVolume::AAdvancedAkSpatialAudioVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUseOptimization = true;
    this->SignificanceComponent = CreateDefaultSubobject<UIRRSignificanceComponent>(TEXT("SignificanceComponent"));
}

void AAdvancedAkSpatialAudioVolume::OnSignificanceChanged_Implementation(int32 Level, bool bNewHidden) {
}


