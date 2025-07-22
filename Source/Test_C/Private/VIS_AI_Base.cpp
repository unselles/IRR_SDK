#include "VIS_AI_Base.h"

AVIS_AI_Base::AVIS_AI_Base(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TrackedActor = NULL;
    this->FocusedActor = NULL;
    this->bForceSprint = false;
    this->bForceJog = false;
    this->bForceFreeRotation = false;
    this->bForceAttack = false;
    this->bForceFocusStimulus = false;
    this->UpdateFocusRate = 0.50f;
    this->UpdateStanceRate = 0.20f;
}


