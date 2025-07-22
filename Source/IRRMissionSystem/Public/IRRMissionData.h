#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "IRRReplicatedObject.h"
#include "MainContainer.h"
#include "EIRRMissionState.h"
#include "EIRRSequenceState.h"
#include "IRRMissionEventInterface.h"
#include "IRRMissionInfo.h"
#include "MissionStateUpdatedDelegate.h"
#include "IRRMissionData.generated.h"

class UIRRMissionSequence;
class UIRRMissionSetup;

UCLASS(Blueprintable)
class IRRMISSIONSYSTEM_API UIRRMissionData : public UIRRReplicatedObject, public IIRRMissionEventInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UIRRMissionSetup> MissionSetup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FIRRMissionInfo MissionInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TArray<FMainContainer> MissionRewardItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_MissionState, meta=(AllowPrivateAccess=true))
    EIRRMissionState MissionState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Replicated, meta=(AllowPrivateAccess=true))
    TArray<UIRRMissionSequence*> Sequences;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FGuid UID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 RaidCounter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 ActiveSequenceIndex;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FMissionStateUpdated OnMissionStateUpdated;
    
    UIRRMissionData();

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SuspendMission();
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void SetMissionState(EIRRMissionState NewState);
    
    UFUNCTION(BlueprintCallable)
    void OnSequenceStateChanged(EIRRSequenceState NewState, UIRRMissionSequence* Sequence);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_MissionState();
    
    UFUNCTION(BlueprintCallable)
    void InitMission();
    
    UFUNCTION(BlueprintCallable)
    EIRRMissionState GetMissionState();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIRRMissionSetup* GetMissionSetup();
    

    // Fix for true pure virtual functions not being implemented
};

