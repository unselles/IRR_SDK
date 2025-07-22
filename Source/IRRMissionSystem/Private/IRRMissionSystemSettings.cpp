#include "IRRMissionSystemSettings.h"

UIRRMissionSystemSettings::UIRRMissionSystemSettings() {
    this->GSyncJson = TEXT("GoogleKey");
    this->MissionSaveGameName = TEXT("MissionSaveGame");
    this->WorldSaveGameName = TEXT("WorldSaveGame");
    this->SuccessRateMissionCount = 8;
    this->SavedRowNames = 20;
    this->bUseStaticTime = false;
    this->TimeFactor = 6;
}


