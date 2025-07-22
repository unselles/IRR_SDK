#include "AIBaseController.h"

AAIBaseController::AAIBaseController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->InvestigationRadius = 10000.00f;
    this->Awareness = 0.50f;
    this->Aggressiveness = 0.50f;
    this->ReactionTimeMultiplier = 0.50f;
    this->MemoryLengthMultiplier = 0.50f;
    this->GainDistanceCurve = NULL;
    this->GainSightDuration = 0.50f;
    this->GainVisibilityCurve = NULL;
    this->AutoSuccessDistance = 50.00f;
    this->LoseSightCooldown = 2.00f;
    this->ScoreInterpSpeed = 1.00f;
    this->SightChannel = 1;
    this->StimulusBlackboardKeyName = TEXT("Stimulus");
    this->UpdateStimuliRate = 1.00f;
    this->UpdateActiveStimulusThreshold = 0.75f;
    this->UpdateActiveStimulusDistance = 500.00f;
    this->MaxProximityRange = 10000.00f;
    this->UpdateStimuli_DistanceToActiveStimulus = 500.00f;
    this->UpdateStimuli_DistanceToPawn = 500.00f;
    this->UpdateActiveStimuliInterval = 4.00f;
    this->UpdateActiveStimuliDeviation = 2.00f;
    this->bLockedTarget = false;
    this->AIManager = NULL;
}

void AAIBaseController::UpdateStimuli() {
}

void AAIBaseController::UpdatePerceptionData(const USensorBase* SensorPtr, const TArray<FSensedStimulus>& SensedStimuli) {
}

void AAIBaseController::StopAI() {
}

void AAIBaseController::Replan() {
}

void AAIBaseController::RemoveStimulus(FStimulus Stimulus) {
}

void AAIBaseController::OnSenseEvent(const USensorBase* SensorPtr, int32 Channel, const TArray<FSensedStimulus>& SensedStimuli) {
}


bool AAIBaseController::HasActiveStimulus() {
    return false;
}

float AAIBaseController::GetReactionTimeMultiplier_Implementation() {
    return 0.0f;
}

float AAIBaseController::GetMemoryLengthMultiplier_Implementation() {
    return 0.0f;
}

float AAIBaseController::GetInvestigationRadius_Implementation() {
    return 0.0f;
}

float AAIBaseController::GetAwareness_Implementation() {
    return 0.0f;
}

float AAIBaseController::GetAggressiveness_Implementation() {
    return 0.0f;
}

FStimulus AAIBaseController::GetActiveStimulus(bool& bFound) {
    return FStimulus{};
}

void AAIBaseController::AddStimulus(FStimulus Stimulus, bool bForceUpdate) {
}


