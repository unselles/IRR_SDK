#include "AdvancedAkAcousticPortal.h"
#include "IRRSignificanceComponent.h"

AAdvancedAkAcousticPortal::AAdvancedAkAcousticPortal(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUseOptimization = true;
    this->bUseAutoCurve = true;
    this->SignificanceComponent = CreateDefaultSubobject<UIRRSignificanceComponent>(TEXT("SignificanceComponent"));
}

void AAdvancedAkAcousticPortal::OnSignificanceChanged_Implementation(int32 Level, bool bNewHidden) {
}


