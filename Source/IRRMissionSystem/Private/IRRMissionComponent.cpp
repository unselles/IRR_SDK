#include "IRRMissionComponent.h"
#include "InventoryComponent.h"
#include "Net/UnrealNetwork.h"

UIRRMissionComponent::UIRRMissionComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefaultSuccessRate = 0;
    this->bDebugMissionSaveGame = false;
    this->bAlwaysStartTrackedMissions = false;
    this->AuthorityMissionSaveGameName = TEXT("MissionSaveGame_Authority");
    this->ClientMissionSaveGameName = TEXT("MissionSaveGame_Client");
    this->MissionInventoryComponent = CreateDefaultSubobject<UInventoryComponent>(TEXT("MissionInventoryComponent"));
    this->MissionManager = NULL;
}

void UIRRMissionComponent::UntrackMission(FGuid MissionUID) {
}

void UIRRMissionComponent::TrackMission(FGuid MissionUID) {
}

void UIRRMissionComponent::SetTrackedMissionDataArray(TArray<UIRRMissionData*> NewTrackedMissionDataArray) {
}

void UIRRMissionComponent::SetProgressData(FIRRProgressData NewProgressData) {
}

void UIRRMissionComponent::SetMissionDataArray(TArray<UIRRMissionData*> NewMissionDataArray) {
}

void UIRRMissionComponent::ResetMissionData(bool bResetProgressionData) {
}

bool UIRRMissionComponent::RequestSaveProgress() {
    return false;
}

bool UIRRMissionComponent::RequestSaveMissionData() {
    return false;
}

void UIRRMissionComponent::RequestRemoveTrackedMissionByUID_Implementation(FGuid MissionUID) {
}

void UIRRMissionComponent::RequestRemoveMissionByUID_Implementation(FGuid MissionUID) {
}

bool UIRRMissionComponent::RequestLoadData(FIRRProgressData& LoadedProgressData, TArray<FString>& LoadedGetMissionDataArrayAsJsonData) {
    return false;
}

void UIRRMissionComponent::RemoveTrackedMissionByUID(FGuid MissionUID) {
}

void UIRRMissionComponent::RemoveRewardContainerByUID(FGuid InMissionUID) {
}

void UIRRMissionComponent::RemoveMissionByUID(FGuid MissionUID) {
}

void UIRRMissionComponent::ReceiveReward(FGuid InMissionUID) {
}

FIRRMissionInfo UIRRMissionComponent::PickRandomMissionInfo(UIRRMissionSetup* MissionSetup) {
    return FIRRMissionInfo{};
}

void UIRRMissionComponent::OnRep_TrackedMissionDataArray(TArray<UIRRMissionData*> OldTrackedMissionDataArray) {
}

void UIRRMissionComponent::OnMissionStateUpdated(EIRRMissionState NewState, UIRRMissionData* MissionData) {
}

bool UIRRMissionComponent::IsWaitingForEvents() {
    return false;
}

void UIRRMissionComponent::InternalReplicateTrackedMissionData_Implementation(const FString& NewTrackedMissionDataAsJsonData) {
}

TArray<FMainContainer> UIRRMissionComponent::InternalBuildRewardItems(UIRRMissionData* MissionData) {
    return TArray<FMainContainer>();
}

void UIRRMissionComponent::InitTrackedMission(UIRRMissionData* NewMissionData) {
}

UIRRMissionData* UIRRMissionComponent::GetTrackedMissionDataByUID(FGuid UID) {
    return NULL;
}

TArray<UIRRMissionData*> UIRRMissionComponent::GetTrackedMissionDataArray() {
    return TArray<UIRRMissionData*>();
}

FIRRProgressData UIRRMissionComponent::GetProgressData() {
    return FIRRProgressData{};
}

UIRRMissionData* UIRRMissionComponent::GetMissionDataByUID(FGuid UID) {
    return NULL;
}

TArray<UIRRMissionData*> UIRRMissionComponent::GetMissionDataArray() {
    return TArray<UIRRMissionData*>();
}

UIRRItemsPreset* UIRRMissionComponent::GetLoadoutPreset(TArray<FIRRLoyaltyByFaction> LoyaltyData) {
    return NULL;
}

FIRRInboxItem UIRRMissionComponent::GetInboxItemByUID(FGuid UID) {
    return FIRRInboxItem{};
}

void UIRRMissionComponent::GenerateNewMission(TArray<UIRRMissionSetup*> MissionSetupArray, bool bOnlyUniqueMission) {
}

TArray<UIRRMissionData*> UIRRMissionComponent::FilterMissionDataArrayByMissionState(TArray<UIRRMissionData*> InMissionDataArray, EIRRMissionState FilterState) {
    return TArray<UIRRMissionData*>();
}

TArray<UIRRMissionData*> UIRRMissionComponent::FilterMissionDataArrayByFactionAndType(TArray<UIRRMissionData*> InMissionDataArray, FGameplayTag Faction, FGameplayTag MissionType) {
    return TArray<UIRRMissionData*>();
}

void UIRRMissionComponent::CopyServerDataToClient() {
}

bool UIRRMissionComponent::CanTrackMission(UIRRMissionData* MissionData) {
    return false;
}

bool UIRRMissionComponent::CanReceiveReward(FGuid InMissionUID) {
    return false;
}

void UIRRMissionComponent::AddSharedMission(UIRRMissionData* NewMissionData) {
}

UIRRMissionData* UIRRMissionComponent::AddNewMission(UIRRMissionSetup* MissionSetup) {
    return NULL;
}

void UIRRMissionComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIRRMissionComponent, MissionInventoryComponent);
    DOREPLIFETIME(UIRRMissionComponent, TrackedMissionDataArray);
}


