#include "IRRPlayerController.h"
#include "GeneralCheatManager.h"
#include "Net/UnrealNetwork.h"

AIRRPlayerController::AIRRPlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CheatClass = UGeneralCheatManager::StaticClass();
    this->ClickEventKeys.AddDefaulted(1);
    this->CinematicCameraPawnClass = NULL;
    this->bCinematicCameraEnabled = false;
}

void AIRRPlayerController::TogglePlayerInput_Implementation(bool bEnable) {
}

void AIRRPlayerController::SetPlayerHidden_Implementation(bool bHidePlayer) {
}

void AIRRPlayerController::SetCustomViewTarget_Implementation(AActor* NewViewTarget, float BlendTime, float BlendOut) {
}

void AIRRPlayerController::SetCinematicCamera_Implementation() {
}

void AIRRPlayerController::ServerNotifyLoadedWorldWorkaround_Implementation(FName WorldPackageName) {
}
bool AIRRPlayerController::ServerNotifyLoadedWorldWorkaround_Validate(FName WorldPackageName) {
    return true;
}

bool AIRRPlayerController::IsCinematicCameraEnabled() const {
    return false;
}

void AIRRPlayerController::FinishCustomViewTarget(AActor* NewViewTarget, bool bHidePlayer) {
}

void AIRRPlayerController::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AIRRPlayerController, bCinematicCameraEnabled);
}


