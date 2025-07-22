#pragma once
#include "CoreMinimal.h"
#include "IRRObjectReplicationComponent.h"
#include "MissionLeaderComponentUpdatedDelegate.h"
#include "IRRMissionManager.generated.h"

class IIRRMissionEventInterface;
class UIRRMissionEventInterface;
class UIRRMissionComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IRRMISSIONSYSTEM_API UIRRMissionManager : public UIRRObjectReplicationComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIRRMissionComponent*> MissionComponents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIRRMissionComponent* LeaderMissionComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TScriptInterface<IIRRMissionEventInterface>> WorldEventListeners;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TScriptInterface<IIRRMissionEventInterface>> MissionEventListeners;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMissionLeaderComponentUpdated OnMissionLeaderComponentUpdated;
    
    UIRRMissionManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void UnRegisterWorldEventListener(TScriptInterface<IIRRMissionEventInterface> Listener);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void UnRegisterMissionEventListener(TScriptInterface<IIRRMissionEventInterface> Listener);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void UnRegisterMissionComponent(UIRRMissionComponent* IRRMissionComponent);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void RegisterWorldEventListener(TScriptInterface<IIRRMissionEventInterface> Listener);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void RegisterMissionEventListener(TScriptInterface<IIRRMissionEventInterface> Listener);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void RegisterMissionComponent(UIRRMissionComponent* IRRMissionComponent);
    
};

