#include "IRRMissionSystemFunctionLibrary.h"

UIRRMissionSystemFunctionLibrary::UIRRMissionSystemFunctionLibrary() {
}

void UIRRMissionSystemFunctionLibrary::UpdateRaidDataDetail(const UObject* WorldContextObject, FIRRRaidData_Detail NewRaidData) {
}

void UIRRMissionSystemFunctionLibrary::UpdateRaidData(const UObject* WorldContextObject, FIRRRaidData NewRaidData) {
}

void UIRRMissionSystemFunctionLibrary::RemoveFromDayTime(FIRRDayTime& DayTime, FIRRDayTime ToRemoveDayTime) {
}

bool UIRRMissionSystemFunctionLibrary::IsDayTimeZero(FIRRDayTime DayTime, FIRRDayTime ToleranceTime) {
    return false;
}

FIRRDayTime UIRRMissionSystemFunctionLibrary::GetRandomDayTimeInRange(FIRRDayTime DayTimeMin, FIRRDayTime DayTimeMax) {
    return FIRRDayTime{};
}

FIRRRaidData_Detail UIRRMissionSystemFunctionLibrary::GetRaidDataDetailByTag(const UObject* WorldContextObject, FGameplayTag Identifier, bool& bFound) {
    return FIRRRaidData_Detail{};
}

FIRRRaidData UIRRMissionSystemFunctionLibrary::GetRaidData(const UObject* WorldContextObject, bool& bFound) {
    return FIRRRaidData{};
}

float UIRRMissionSystemFunctionLibrary::GetLoyaltyLevelByFaction(TArray<FIRRLoyaltyByFaction> LoyaltyData, const FGameplayTag Faction) {
    return 0.0f;
}

UIRRWorldManager* UIRRMissionSystemFunctionLibrary::GetIRRWorldManager(const UObject* WorldContextObject) {
    return NULL;
}

UIRRMissionSystemSettings* UIRRMissionSystemFunctionLibrary::GetIRRMissionSystemSettings() {
    return NULL;
}

UIRRMissionManager* UIRRMissionSystemFunctionLibrary::GetIRRMissionManager(const UObject* WorldContextObject) {
    return NULL;
}

UIRRMissionComponent* UIRRMissionSystemFunctionLibrary::GetIRRMissionComponent(const UObject* WorldContextObject) {
    return NULL;
}

UIRRMinimapManager* UIRRMissionSystemFunctionLibrary::GetIRRMinimapManager(const UObject* WorldContextObject) {
    return NULL;
}

UIRRMinimapComponent* UIRRMissionSystemFunctionLibrary::GetIRRMinimapComponent(const UObject* WorldContextObject) {
    return NULL;
}

UIRRMarkerComponent* UIRRMissionSystemFunctionLibrary::GetIRRMarkerComponent(AActor* Owner) {
    return NULL;
}

AIRRLevelManager* UIRRMissionSystemFunctionLibrary::GetIRRLevelManager(const UObject* WorldContextObject) {
    return NULL;
}

UIRRJobBoardComponent* UIRRMissionSystemFunctionLibrary::GetIRRJobBoardComponent(const UObject* WorldContextObject) {
    return NULL;
}

UIRRInboxComponent* UIRRMissionSystemFunctionLibrary::GetIRRInboxComponent(const UObject* WorldContextObject) {
    return NULL;
}

UIRRExtractionManager* UIRRMissionSystemFunctionLibrary::GetIRRExtractionManager(const UObject* WorldContextObject) {
    return NULL;
}

FName UIRRMissionSystemFunctionLibrary::GetFactionFullNameByTag(FGameplayTag FactionTag) {
    return NAME_None;
}

FName UIRRMissionSystemFunctionLibrary::GetFactionAbbreviationByTag(FGameplayTag FactionTag) {
    return NAME_None;
}

FString UIRRMissionSystemFunctionLibrary::DayTimeToString(FIRRDayTime DayTime, bool b24Hour, bool bIncludeHours, bool bIncludeMinutes, bool bIncludeSeconds) {
    return TEXT("");
}

void UIRRMissionSystemFunctionLibrary::BroadcastWorldEvent(const UObject* WorldContextObject, FGameplayTag MessageTag, UIRRMissionData* MissionData, FIRRMissionEventPayload Payload) {
}

void UIRRMissionSystemFunctionLibrary::BroadcastMissionEvent(const UObject* WorldContextObject, FGameplayTag MessageTag, UIRRTargetData* TargetData, FIRRMissionEventPayload Payload, AActor* Receiver) {
}

void UIRRMissionSystemFunctionLibrary::AddToDayTime(FIRRDayTime& DayTime, FIRRDayTime ToAddDayTime, bool bClampHours) {
}


