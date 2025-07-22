#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "GameplayTagContainer.h"
#include "IRRDayTime.h"
#include "IRRLoyaltyByFaction.h"
#include "IRRMissionEventPayload.h"
#include "IRRRaidData.h"
#include "IRRRaidData_Detail.h"
#include "IRRMissionSystemFunctionLibrary.generated.h"

class AActor;
class AIRRLevelManager;
class UIRRExtractionManager;
class UIRRInboxComponent;
class UIRRJobBoardComponent;
class UIRRMarkerComponent;
class UIRRMinimapComponent;
class UIRRMinimapManager;
class UIRRMissionComponent;
class UIRRMissionData;
class UIRRMissionManager;
class UIRRMissionSystemSettings;
class UIRRTargetData;
class UIRRWorldManager;
class UObject;

UCLASS(Blueprintable)
class IRRMISSIONSYSTEM_API UIRRMissionSystemFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIRRMissionSystemFunctionLibrary();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void UpdateRaidDataDetail(const UObject* WorldContextObject, FIRRRaidData_Detail NewRaidData);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void UpdateRaidData(const UObject* WorldContextObject, FIRRRaidData NewRaidData);
    
    UFUNCTION(BlueprintCallable)
    static void RemoveFromDayTime(UPARAM(Ref) FIRRDayTime& DayTime, FIRRDayTime ToRemoveDayTime);
    
    UFUNCTION(BlueprintCallable)
    static bool IsDayTimeZero(FIRRDayTime DayTime, FIRRDayTime ToleranceTime);
    
    UFUNCTION(BlueprintCallable)
    static FIRRDayTime GetRandomDayTimeInRange(FIRRDayTime DayTimeMin, FIRRDayTime DayTimeMax);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static FIRRRaidData_Detail GetRaidDataDetailByTag(const UObject* WorldContextObject, FGameplayTag Identifier, bool& bFound);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static FIRRRaidData GetRaidData(const UObject* WorldContextObject, bool& bFound);
    
    UFUNCTION(BlueprintCallable)
    static float GetLoyaltyLevelByFaction(TArray<FIRRLoyaltyByFaction> LoyaltyData, const FGameplayTag Faction);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UIRRWorldManager* GetIRRWorldManager(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static UIRRMissionSystemSettings* GetIRRMissionSystemSettings();
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UIRRMissionManager* GetIRRMissionManager(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UIRRMissionComponent* GetIRRMissionComponent(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UIRRMinimapManager* GetIRRMinimapManager(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UIRRMinimapComponent* GetIRRMinimapComponent(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static UIRRMarkerComponent* GetIRRMarkerComponent(AActor* Owner);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static AIRRLevelManager* GetIRRLevelManager(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UIRRJobBoardComponent* GetIRRJobBoardComponent(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UIRRInboxComponent* GetIRRInboxComponent(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UIRRExtractionManager* GetIRRExtractionManager(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static FName GetFactionFullNameByTag(FGameplayTag FactionTag);
    
    UFUNCTION(BlueprintCallable)
    static FName GetFactionAbbreviationByTag(FGameplayTag FactionTag);
    
    UFUNCTION(BlueprintCallable)
    static FString DayTimeToString(FIRRDayTime DayTime, bool b24Hour, bool bIncludeHours, bool bIncludeMinutes, bool bIncludeSeconds);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void BroadcastWorldEvent(const UObject* WorldContextObject, FGameplayTag MessageTag, UIRRMissionData* MissionData, FIRRMissionEventPayload Payload);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void BroadcastMissionEvent(const UObject* WorldContextObject, FGameplayTag MessageTag, UIRRTargetData* TargetData, FIRRMissionEventPayload Payload, AActor* Receiver);
    
    UFUNCTION(BlueprintCallable)
    static void AddToDayTime(UPARAM(Ref) FIRRDayTime& DayTime, FIRRDayTime ToAddDayTime, bool bClampHours);
    
};

