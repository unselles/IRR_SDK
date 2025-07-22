#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameplayTagContainer.h"
#include "IRRObjectReplicationComponent.h"
#include "MainContainer.h"
#include "EIRRMissionState.h"
#include "IRRInboxItem.h"
#include "IRRLoyaltyByFaction.h"
#include "IRRMissionEventInterface.h"
#include "IRRMissionInfo.h"
#include "IRRProgressData.h"
#include "OnMissionCompletedDelegate.h"
#include "OnMissionDataArrayUpdatedDelegate.h"
#include "OnMissionEventReceivedDelegate.h"
#include "OnMissionFailedDelegate.h"
#include "OnProgressDataUpdatedDelegate.h"
#include "OnTrackedMissionDataArrayUpdatedDelegate.h"
#include "IRRMissionComponent.generated.h"

class UIRRFactionSetup;
class UIRRItemsPreset;
class UIRRMissionData;
class UIRRMissionManager;
class UIRRMissionSetup;
class UIRRStartupInboxItemSetup;
class UInventoryComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IRRMISSIONSYSTEM_API UIRRMissionComponent : public UIRRObjectReplicationComponent, public IIRRMissionEventInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FGameplayTag, UIRRFactionSetup*> FactionSetups;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIRRStartupInboxItemSetup*> DefaultInboxData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIRRLoyaltyByFaction> DefaultFactionData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DefaultSuccessRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDebugMissionSaveGame;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAlwaysStartTrackedMissions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString AuthorityMissionSaveGameName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ClientMissionSaveGameName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Replicated, meta=(AllowPrivateAccess=true))
    UInventoryComponent* MissionInventoryComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIRRMissionManager* MissionManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIRRProgressData ProgressData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIRRMissionData*> MissionDataArray;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_TrackedMissionDataArray, meta=(AllowPrivateAccess=true))
    TArray<UIRRMissionData*> TrackedMissionDataArray;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnProgressDataUpdated OnProgressDataUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnMissionDataArrayUpdated OnMissionDataArrayUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnTrackedMissionDataArrayUpdated OnTrackedMissionDataArrayUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnMissionCompleted OnMissionCompleted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnMissionFailed OnMissionFailed;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnMissionEventReceived OnMissionEventReceived;
    
    UIRRMissionComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void UntrackMission(FGuid MissionUID);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void TrackMission(FGuid MissionUID);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void SetTrackedMissionDataArray(TArray<UIRRMissionData*> NewTrackedMissionDataArray);
    
    UFUNCTION(BlueprintCallable)
    void SetProgressData(FIRRProgressData NewProgressData);
    
    UFUNCTION(BlueprintCallable)
    void SetMissionDataArray(TArray<UIRRMissionData*> NewMissionDataArray);
    
    UFUNCTION(BlueprintCallable)
    void ResetMissionData(bool bResetProgressionData);
    
    UFUNCTION(BlueprintCallable)
    bool RequestSaveProgress();
    
    UFUNCTION(BlueprintCallable)
    bool RequestSaveMissionData();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void RequestRemoveTrackedMissionByUID(FGuid MissionUID);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void RequestRemoveMissionByUID(FGuid MissionUID);
    
    UFUNCTION(BlueprintCallable)
    bool RequestLoadData(FIRRProgressData& LoadedProgressData, TArray<FString>& LoadedGetMissionDataArrayAsJsonData);
    
    UFUNCTION(BlueprintCallable)
    void RemoveTrackedMissionByUID(FGuid MissionUID);
    
    UFUNCTION(BlueprintCallable)
    void RemoveRewardContainerByUID(FGuid InMissionUID);
    
    UFUNCTION(BlueprintCallable)
    void RemoveMissionByUID(FGuid MissionUID);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void ReceiveReward(FGuid InMissionUID);
    
    UFUNCTION(BlueprintCallable)
    FIRRMissionInfo PickRandomMissionInfo(UIRRMissionSetup* MissionSetup);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_TrackedMissionDataArray(TArray<UIRRMissionData*> OldTrackedMissionDataArray);
    
    UFUNCTION(BlueprintCallable)
    void OnMissionStateUpdated(EIRRMissionState NewState, UIRRMissionData* MissionData);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    bool IsWaitingForEvents();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void InternalReplicateTrackedMissionData(const FString& NewTrackedMissionDataAsJsonData);
    
    UFUNCTION(BlueprintCallable)
    TArray<FMainContainer> InternalBuildRewardItems(UIRRMissionData* MissionData);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void InitTrackedMission(UIRRMissionData* NewMissionData);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIRRMissionData* GetTrackedMissionDataByUID(FGuid UID);
    
    UFUNCTION(BlueprintCallable)
    TArray<UIRRMissionData*> GetTrackedMissionDataArray();
    
    UFUNCTION(BlueprintCallable)
    FIRRProgressData GetProgressData();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIRRMissionData* GetMissionDataByUID(FGuid UID);
    
    UFUNCTION(BlueprintCallable)
    TArray<UIRRMissionData*> GetMissionDataArray();
    
    UFUNCTION(BlueprintCallable)
    UIRRItemsPreset* GetLoadoutPreset(TArray<FIRRLoyaltyByFaction> LoyaltyData);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FIRRInboxItem GetInboxItemByUID(FGuid UID);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void GenerateNewMission(TArray<UIRRMissionSetup*> MissionSetupArray, bool bOnlyUniqueMission);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<UIRRMissionData*> FilterMissionDataArrayByMissionState(TArray<UIRRMissionData*> InMissionDataArray, EIRRMissionState FilterState);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<UIRRMissionData*> FilterMissionDataArrayByFactionAndType(TArray<UIRRMissionData*> InMissionDataArray, FGameplayTag Faction, FGameplayTag MissionType);
    
    UFUNCTION(BlueprintCallable)
    void CopyServerDataToClient();
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    bool CanTrackMission(UIRRMissionData* MissionData);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    bool CanReceiveReward(FGuid InMissionUID);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void AddSharedMission(UIRRMissionData* NewMissionData);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    UIRRMissionData* AddNewMission(UIRRMissionSetup* MissionSetup);
    

    // Fix for true pure virtual functions not being implemented
};

