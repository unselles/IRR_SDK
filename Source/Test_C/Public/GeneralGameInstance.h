#pragma once
#include "CoreMinimal.h"
#include "LoadingProcessInterface.h"
#include "Engine/GameInstance.h"
#include "IRRRaidData.h"
#include "OnLoadingScreenStartDelegate.h"
#include "OnLoadingScreenStopDelegate.h"
#include "GeneralGameInstance.generated.h"

class UWorld;

UCLASS(Blueprintable, NonTransient)
class TEST_C_API UGeneralGameInstance : public UGameInstance, public ILoadingProcessInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsReconnectingParty;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShouldAttemptReconnect;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bExtendedPartyEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIRRRaidData RaidData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bBulletDebugTracesEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LoadingScreenFadeTime;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnLoadingScreenStart OnLoadingScreenStart;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnLoadingScreenStop OnLoadingScreenStop;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowLoadingScreen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString LoadingScreenReasoning;
    
    UGeneralGameInstance();

    UFUNCTION(BlueprintCallable)
    void UpdateRaidData(const FIRRRaidData& NewRaidData);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent, Exec)
    void UpdateOverallGraphics();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent, Exec)
    void UpdateEnhancedGraphics();
    
private:
    UFUNCTION(BlueprintCallable, Exec)
    void UnregisterMainAudioDevice();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ToggleInvulnerable(bool bActivate);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ToggleExtendedParty(bool bEnable);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ToggleCinematicCamera();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ToggleBulletDebugTraces(bool bActivate);
    
    UFUNCTION(BlueprintCallable, Exec)
    void TestConnectionLostOnExtract_3();
    
    UFUNCTION(BlueprintCallable, Exec)
    void TestConnectionLostOnExtract_2();
    
    UFUNCTION(BlueprintCallable, Exec)
    void TestConnectionLostOnExtract_1();
    
public:
    UFUNCTION(BlueprintCallable)
    void StopLoadingScreen_Delayed();
    
    UFUNCTION(BlueprintCallable)
    void StopLoadingScreen();
    
private:
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable, Exec)
    void SetWeatherType(int32 WeatherType);
    
public:
    UFUNCTION(BlueprintCallable)
    void SetupLoadingScreen(const FString& LevelName);
    
private:
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable, Exec)
    void SetTimeOfDay(int32 Hour24_Format);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetSuccessRate(float NewSuccessRate);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetOverallFactionReputation(float NewReputation);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetLumenScalability(bool bLow);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetFactionReputation(float NewReputation, const FString& FactionName);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ResetWorld();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ResetVendor();
    
public:
    UFUNCTION(BlueprintCallable)
    void ResetRaidData();
    
private:
    UFUNCTION(BlueprintCallable, Exec)
    void ResetMissionSystem(bool bResetProgressData);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ResetInventory();
    
    UFUNCTION(BlueprintCallable, Exec)
    void RegisterMainAudioDevice();
    
    UFUNCTION(BlueprintCallable, Exec)
    void RegenerateMissions();
    
public:
    UFUNCTION(BlueprintCallable)
    void OnLevelLoaded(UWorld* World);
    
    UFUNCTION(BlueprintCallable)
    void OnLevelLoad(const FString& LevelName);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent, Exec)
    void LoadSaveGame(UPARAM(Ref) FString& SaveGameName);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_StopLoadingScreen_Delayed();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_StopLoadingScreen();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_SetupLoadingScreen();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_ReturnToMainMenu();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnLevelLoaded(UWorld* World);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnLevelLoad(const FString& LevelName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FIRRRaidData GetRaidData() const;
    
private:
    UFUNCTION(BlueprintCallable, Exec)
    void ForceExtraction(bool bCompleteMissions);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceCrashGame();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, Exec)
    void DealDamageToPlayer(float Amount, bool bWound);
    
private:
    UFUNCTION(BlueprintCallable, Exec)
    void CompleteTrackedMissions();
    
    UFUNCTION(BlueprintCallable, Exec)
    void AddItem(FName Name, int32 Amount);
    
    UFUNCTION(BlueprintCallable)
    void AddConsole();
    

    // Fix for true pure virtual functions not being implemented
};

