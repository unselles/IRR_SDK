#include "IRRMissionSetup.h"

UIRRMissionSetup::UIRRMissionSetup() {
    this->MissionImage = NULL;
    this->InfoDataTable = NULL;
    this->MaxRaids = -1;
    this->bSpawnMissionBox = false;
    this->MissionBoxItemsPreset = NULL;
    this->OnCompletedEvents.AddDefaulted(2);
}

bool UIRRMissionSetup::IsLocalMission() {
    return false;
}


