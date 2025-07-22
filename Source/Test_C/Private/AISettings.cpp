#include "AISettings.h"

FAISettings::FAISettings() {
    this->AIDifficulty = EAIDifficulty::LOW;
    this->AICount = 0;
    this->AIMultiplier = 0.00f;
    this->EquipmentLevel = 0.00f;
    this->Aggressiveness = 0.00f;
    this->TurnSpeed = 0.00f;
    this->AIMemoryLength = 0.00f;
    this->PerceptionGain = 0.00f;
    this->PerceptionThreshold = 0.00f;
    this->PerceptionRange = 0.00f;
    this->PerceptionRangeLost = 0.00f;
    this->PerceptionAngle = 0.00f;
    this->PerceptionAngleLost = 0.00f;
    this->OnTargetAimThreshold = 0.00f;
    this->OnTargetAimSkill = 0.00f;
    this->DeliberateMissShotCount_Semi = 0;
    this->DeliberateMissShotCount_Auto = 0;
    this->DeliberateMissTime = 0.00f;
    this->DeliberateMissTimeResetDelay = 0.00f;
    this->DeliberateMissAngle = 0.00f;
    this->DeliberateDelayTime = 0.00f;
}

