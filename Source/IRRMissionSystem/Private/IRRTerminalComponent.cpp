#include "IRRTerminalComponent.h"
#include "Net/UnrealNetwork.h"

UIRRTerminalComponent::UIRRTerminalComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TerminalSetup = NULL;
    this->bPowerOn = false;
    this->InteractingActor = NULL;
}

void UIRRTerminalComponent::TriggerResponses_MC_Implementation(const TArray<UIRRTerminalSequence*>& Sequences, const FText& Command) {
}

void UIRRTerminalComponent::TriggerErrorResponse(const FText& Command) {
}

void UIRRTerminalComponent::TogglePowerOn_Server_Implementation(bool bOn) {
}

void UIRRTerminalComponent::TogglePowerOn(bool bOn) {
}

void UIRRTerminalComponent::StopInteraction_Server_Implementation() {
}

void UIRRTerminalComponent::StopInteraction_Client_Implementation() {
}

void UIRRTerminalComponent::StartInteraction_Client_Implementation(AActor* NewInteractingActor) {
}

void UIRRTerminalComponent::StartInteraction(AActor* NewInteractingActor) {
}

void UIRRTerminalComponent::Shutdown() {
}

void UIRRTerminalComponent::SetUser_MC_Implementation(FIRRTerminalUser NewUser) {
}

void UIRRTerminalComponent::SetUser(FIRRTerminalUser NewUser) {
}

void UIRRTerminalComponent::SetOverrideSequences(TArray<UIRRTerminalSequence*> Sequences) const {
}

void UIRRTerminalComponent::SetDirectoryPath_MC_Implementation(FIRRTerminalDirectory NewDirectory) {
}

void UIRRTerminalComponent::SetDirectoryPath(FIRRTerminalDirectory NewDirectory) {
}

bool UIRRTerminalComponent::RequestSetDirectoryPath(const FString& Path, bool bForce) {
    return false;
}

bool UIRRTerminalComponent::RequestLogin(const FString& Name, const FString& Password) {
    return false;
}

void UIRRTerminalComponent::ProcessCommand_Server_Implementation(const FText& Input, FIRRTerminalCommand TempCommand) {
}

void UIRRTerminalComponent::ProcessCommand(const FText& Input, FIRRTerminalCommand TempCommand) {
}

void UIRRTerminalComponent::PredictCommand(const FText& Input, FIRRTerminalCommand TempCommand) {
}

void UIRRTerminalComponent::OnRep_PowerOn() {
}

bool UIRRTerminalComponent::IsValidLogin(const FString& Name, const FString& Password) const {
    return false;
}

bool UIRRTerminalComponent::IsValidDirectoryPath(const FString& Path) const {
    return false;
}

bool UIRRTerminalComponent::IsRootDirectory(const FIRRTerminalDirectory& Directory) const {
    return false;
}

bool UIRRTerminalComponent::IsLocallyControlled() {
    return false;
}

bool UIRRTerminalComponent::IsDirectoryVisible(const UIRRTerminalComponent* Terminal, FIRRTerminalDirectory Directory) {
    return false;
}

bool UIRRTerminalComponent::IsDirectoryAccessible(const UIRRTerminalComponent* Terminal, FIRRTerminalDirectory Directory) {
    return false;
}

void UIRRTerminalComponent::Init() {
}

FIRRTerminalUser UIRRTerminalComponent::GetUserByName(const FString& Name) {
    return FIRRTerminalUser{};
}

void UIRRTerminalComponent::GetSplitCommand(FText Command, FString& LPart, FString& RPart) {
}

FIRRTerminalDirectory UIRRTerminalComponent::GetRootDirectory() const {
    return FIRRTerminalDirectory{};
}

FString UIRRTerminalComponent::GetPrintableDirectoryPath(FIRRTerminalDirectory Directory) const {
    return TEXT("");
}

FString UIRRTerminalComponent::GetFullDirectoryPath() const {
    return TEXT("");
}

FIRRTerminalDirectory UIRRTerminalComponent::GetDirectoryByName(FName DirectoryName) const {
    return FIRRTerminalDirectory{};
}

FIRRTerminalUser UIRRTerminalComponent::GetActiveUser() const {
    return FIRRTerminalUser{};
}

FIRRTerminalDirectory UIRRTerminalComponent::GetActiveDirectory() const {
    return FIRRTerminalDirectory{};
}

void UIRRTerminalComponent::ExecuteMissionEvent(UIRRMissionEvent* MissionEvent) {
}

FString UIRRTerminalComponent::BuildFullDirectoryPath(const FIRRTerminalDirectory& Directory) const {
    return TEXT("");
}

void UIRRTerminalComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIRRTerminalComponent, bPowerOn);
    DOREPLIFETIME(UIRRTerminalComponent, InteractingActor);
    DOREPLIFETIME(UIRRTerminalComponent, ActiveDirectory);
    DOREPLIFETIME(UIRRTerminalComponent, ActiveUser);
}


