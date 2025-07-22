#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Engine/TimerHandle.h"
#include "GameplayTagContainer.h"
#include "GlobalDayTimeUpdatedDelegate.h"
#include "IRRDayTime.h"
#include "IRRMapState.h"
#include "LocalDayTimeUpdatedDelegate.h"
#include "OnWeatherTypeChangedDelegate.h"
#include "IRRWorldManager.generated.h"

class UIRRMapSetup;
class UIRRWeatherSettings;
class UIRRWorldSaveGame;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IRRMISSIONSYSTEM_API UIRRWorldManager : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIRRDayTime DefaultDayTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UIRRMapSetup*> MapSetupArray;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIRRWorldSaveGame* WorldSaveGame;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_StartDayTime, meta=(AllowPrivateAccess=true))
    FIRRDayTime StartDayTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIRRMapState> MapStateArray;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bSecondTimeZone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FGameplayTag TravelToMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FIRRDayTime ArrivalDayTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIRRDayTime RuntimeDayTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTimerHandle TimerHandle_DayTime;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGlobalDayTimeUpdated OnGlobalDayTimeUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLocalDayTimeUpdated OnLocalDayTimeUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnWeatherTypeChanged OnWeatherTypeChanged;
    
    UIRRWorldManager(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void UpdateMapState(FIRRMapState& MapState, FIRRDayTime DeltaTime);
    
    UFUNCTION(BlueprintCallable)
    void UpdateDayTime();
    
    UFUNCTION(BlueprintCallable)
    void ToggleUseSecondTimeZone(bool bUseSecondTimeZone);
    
    UFUNCTION(BlueprintCallable)
    void ToggleUseLendLoadout(bool bUseLendLoadout);
    
    UFUNCTION(BlueprintCallable)
    void SetTravelToMap(FGameplayTag MapTag);
    
    UFUNCTION(BlueprintCallable)
    void SetArrivalTime(FGameplayTag MapTag);
    
    UFUNCTION(BlueprintCallable)
    void SaveWorld();
    
    UFUNCTION(BlueprintCallable)
    void ResetWorldManager();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_StartDayTime();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnDayTimeUpdated(FIRRDayTime& NewDayTime);
    
    UFUNCTION(BlueprintCallable)
    void InitWorldManager();
    
    UFUNCTION(BlueprintCallable)
    void InitMapData(UIRRMapSetup* MapData);
    
    UFUNCTION(BlueprintCallable)
    UIRRMapSetup* GetMapSetupByTag(FGameplayTag MapTag);
    
    UFUNCTION(BlueprintCallable)
    UIRRMapSetup* GetMapSetupByCurrentLevel();
    
    UFUNCTION(BlueprintCallable)
    FIRRDayTime GetDayTimeByTag(FGameplayTag MapTag, bool bUseSecondTimeZone);
    
    UFUNCTION(BlueprintCallable)
    FIRRDayTime GetDayTimeByCurrentLevel(bool bUseSecondTimeZone);
    
    UFUNCTION(BlueprintCallable)
    FIRRDayTime GetArrivalDayTime();
    
    UFUNCTION(BlueprintCallable)
    UIRRWeatherSettings* GetActiveWeatherSettingsByTag(FGameplayTag MapTag);
    
    UFUNCTION(BlueprintCallable)
    UIRRWeatherSettings* GetActiveWeatherSettingsByCurrentLevel();
    
};

