#include "GeneralGameInstance.h"

UGeneralGameInstance::UGeneralGameInstance() {
    this->bIsReconnectingParty = false;
    this->bShouldAttemptReconnect = false;
    this->bExtendedPartyEnabled = false;
    this->bBulletDebugTracesEnabled = false;
    this->LoadingScreenFadeTime = 0.50f;
    this->bShowLoadingScreen = false;
}

void UGeneralGameInstance::UpdateRaidData(const FIRRRaidData& NewRaidData) {
}



void UGeneralGameInstance::UnregisterMainAudioDevice() {
}

void UGeneralGameInstance::ToggleInvulnerable(bool bActivate) {
}

void UGeneralGameInstance::ToggleExtendedParty(bool bEnable) {
}

void UGeneralGameInstance::ToggleCinematicCamera() {
}

void UGeneralGameInstance::ToggleBulletDebugTraces(bool bActivate) {
}

void UGeneralGameInstance::TestConnectionLostOnExtract_3() {
}

void UGeneralGameInstance::TestConnectionLostOnExtract_2() {
}

void UGeneralGameInstance::TestConnectionLostOnExtract_1() {
}

void UGeneralGameInstance::StopLoadingScreen_Delayed() {
}

void UGeneralGameInstance::StopLoadingScreen() {
}

void UGeneralGameInstance::SetWeatherType(int32 WeatherType) {
}

void UGeneralGameInstance::SetupLoadingScreen(const FString& LevelName) {
}

void UGeneralGameInstance::SetTimeOfDay(int32 Hour24_Format) {
}

void UGeneralGameInstance::SetSuccessRate(float NewSuccessRate) {
}

void UGeneralGameInstance::SetOverallFactionReputation(float NewReputation) {
}

void UGeneralGameInstance::SetLumenScalability(bool bLow) {
}

void UGeneralGameInstance::SetFactionReputation(float NewReputation, const FString& FactionName) {
}

void UGeneralGameInstance::ResetWorld() {
}

void UGeneralGameInstance::ResetVendor() {
}

void UGeneralGameInstance::ResetRaidData() {
}

void UGeneralGameInstance::ResetMissionSystem(bool bResetProgressData) {
}

void UGeneralGameInstance::ResetInventory() {
}

void UGeneralGameInstance::RegisterMainAudioDevice() {
}

void UGeneralGameInstance::RegenerateMissions() {
}

void UGeneralGameInstance::OnLevelLoaded(UWorld* World) {
}

void UGeneralGameInstance::OnLevelLoad(const FString& LevelName) {
}








FIRRRaidData UGeneralGameInstance::GetRaidData() const {
    return FIRRRaidData{};
}

void UGeneralGameInstance::ForceExtraction(bool bCompleteMissions) {
}

void UGeneralGameInstance::ForceCrashGame() {
}

void UGeneralGameInstance::DealDamageToPlayer_Implementation(float Amount, bool bWound) {
}

void UGeneralGameInstance::CompleteTrackedMissions() {
}

void UGeneralGameInstance::AddItem(FName Name, int32 Amount) {
}

void UGeneralGameInstance::AddConsole() {
}


