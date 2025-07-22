#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "EFireMode.h"
#include "Engine/HitResult.h"
#include "GameplayTagContainer.h"
#include "GameplayTagContainer.h"
#include "AmmunitionState.h"
#include "BulletData.h"
#include "ContainerItem.h"
#include "EquippableComponent.h"
#include "IRRTacticalAttachmentOption.h"
#include "ReloadData.h"
#include "SightData.h"
#include "Templates/SubclassOf.h"
#include "WeaponAudioSettings.h"
#include "WeaponComponent.generated.h"

class AAIManager;
class AActor;
class AEBBullet;
class UCurveFloat;
class UForegripComponent;
class UIRRItemDefinition;
class UMuzzleComponent;
class UParticleSystem;
class UPistolGripComponent;
class USightComponent;
class UTacticalComponent;
class UWeaponDataAsset;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class TEST_C_API UWeaponComponent : public UEquippableComponent {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnStopFiringWeapon);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnStartFiringWeapon);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnShowMagCapacity, bool, bShow, int32, MagCapacity, int32, MaxMagCapacity);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnShotFired);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnHeatingValue, float, Value);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnFireModeSwitched, FGameplayTag, NewFireMode);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnBulletVisibilityUpdated, bool, IsVisible, FContainerItem, BulletItem);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SuppressionCheckDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ResetShotCountDelay_Player;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ResetShotCountDelay_AI;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MuzzleFlashProbability;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTagContainer RequestAmmunitionStateTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DefaultVelocity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AEBBullet> BulletClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UParticleSystem* BulletCasing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bManualChamber;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ManualChamberDelay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOpenChamber;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ShotFiredNoiseTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ShotFiredNoiseRange_Unsuppressed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ShotFiredNoiseRange_Suppressed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* AimSkillOverDistanceCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* AimSkillSenseFactorCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOverrideAISettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxDeliberateMissShotCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinDeliberateMissTimeResetDelay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* FLengthMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* FRecoilMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* FDurabilityMalfunctionCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDebugMalfunction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DegradationRate_SemiMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DegradationRate_AutoMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MisfireChance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BlockChance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* FHeatingMalfunctionCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* FHeatingDurabilityCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CooldownTickRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CooldownDelay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AAIManager* AIManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBulletData Bullet;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<USightComponent*> Sights;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UTacticalComponent*> TacticalAttachments;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UForegripComponent* Foregrip;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPistolGripComponent* PistolGrip;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMuzzleComponent* Muzzle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* Mag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<USightComponent*> LocSightComponents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USightComponent* LocPointSightComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 LocSightIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsPointSight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 LocTacticalIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIRRTacticalAttachmentOption> LocTacticalAttachmentOptions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsFireTriggered;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Aim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Location;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAmmunitionState AmmunitionState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HeatingValue;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnHeatingValue OnHeatingValue;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnShotFired OnShotFired;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnStartFiringWeapon OnStartFiringWeapon;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnStopFiringWeapon OnStopFiringWeapon;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnShowMagCapacity OnShowMagCapacity;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnFireModeSwitched OnFireModeSwitched;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnBulletVisibilityUpdated OnBulletVisibilityUpdated;
    
    UWeaponComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UpdateWeaponEssentials();
    
    UFUNCTION(BlueprintCallable)
    void UpdateCurrentTacticalOption();
    
    UFUNCTION(BlueprintCallable)
    void UpdateAmmunitionState();
    
    UFUNCTION(BlueprintCallable)
    bool TryIncrementTactical();
    
    UFUNCTION(BlueprintCallable)
    bool TryIncrementSight();
    
    UFUNCTION(BlueprintCallable)
    void TriggerFire();
    
    UFUNCTION(BlueprintCallable)
    void ToggleCurrentTacticalOption();
    
    UFUNCTION(BlueprintCallable)
    void ToggleAllTacticalAttachments(bool bEnabled);
    
    UFUNCTION(BlueprintCallable)
    void SwitchFireMode(FGameplayTag OldFireModeTag, FGameplayTag NewFireModeTag);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void StopFiringWeapon_Server();
    
    UFUNCTION(BlueprintCallable)
    void StopFiringWeapon_Networked();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void StopFiringWeapon_MC();
    
    UFUNCTION(BlueprintCallable)
    void StopFiring();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void StartFiringWeapon_Server();
    
    UFUNCTION(BlueprintCallable)
    void StartFiringWeapon_Networked();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void StartFiringWeapon_MC();
    
    UFUNCTION(BlueprintCallable)
    void StartFiring();
    
    UFUNCTION(BlueprintCallable)
    void SpawnEffects();
    
    UFUNCTION(BlueprintCallable)
    void SpawnBullet(FVector LocLocation, FVector LocAim);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void SingleFireWeapon_Server();
    
    UFUNCTION(BlueprintCallable)
    void SingleFireWeapon_Networked();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void SingleFireWeapon_MC();
    
    UFUNCTION(BlueprintCallable)
    void ShowMagCapacity(bool bEnable);
    
    UFUNCTION(BlueprintCallable)
    void ResetShotCount();
    
    UFUNCTION(BlueprintCallable)
    void ResetDeliberateMissTimerCallback();
    
    UFUNCTION(BlueprintCallable)
    void RequestReloadData(FReloadData& OutReloadData, bool& bForceEmergencyReload);
    
    UFUNCTION(BlueprintCallable)
    void RequestForceDeliberateMissTimer();
    
    UFUNCTION(BlueprintCallable)
    void RemoteFireWeapon();
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void ReduceHeating();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PreFireCalculations();
    
    UFUNCTION(BlueprintCallable)
    void OpenSemiAutoGate();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void OnBulletImpact_Server(FTransform SpawnTransform, FHitResult HitResult, bool Penetrated, UCurveFloat* EffectiveRange, UIRRItemDefinition* BulletData);
    
    UFUNCTION(BlueprintCallable)
    void OnBulletImpact_Networked(FTransform SpawnTransform, FHitResult HitResult, bool Penetrated, UCurveFloat* EffectiveRange, UIRRItemDefinition* BulletData);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    void OnBulletImpact_MC(FTransform SpawnTransform, FHitResult HitResult, bool Penetrated);
    
    UFUNCTION(BlueprintCallable)
    void LocalFireWeapon();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_SpawnBullet(FVector LocLocation, FVector LocAim);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_OnBulletImpact(FTransform SpawnTransform, FHitResult HitResult, bool Penetrated);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_HandleMalfunction(const FGameplayTag& MalfunctionTag);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_EjectShell();
    
    UFUNCTION(BlueprintCallable)
    bool IsSuppressed();
    
    UFUNCTION(BlueprintCallable)
    bool IsChamberEmpty();
    
    UFUNCTION(BlueprintCallable)
    void InsertBullet(bool bChambered);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void IncreaseHeating();
    
    UFUNCTION(BlueprintCallable)
    void HolsterMag();
    
    UFUNCTION(BlueprintCallable)
    bool HasMalfunction();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UWeaponDataAsset* GetWeaponDataAsset();
    
    UFUNCTION(BlueprintCallable)
    FWeaponAudioSettings GetWeaponAudioSettings();
    
    UFUNCTION(BlueprintCallable)
    float GetSpread();
    
    UFUNCTION(BlueprintCallable)
    float GetRecoilMultiplier();
    
    UFUNCTION(BlueprintCallable)
    float GetRecoil();
    
    UFUNCTION(BlueprintCallable)
    float GetLengthMultiplier();
    
    UFUNCTION(BlueprintCallable)
    float GetLength(bool Left, bool Right);
    
    UFUNCTION(BlueprintCallable)
    float GetFireRate();
    
    UFUNCTION(BlueprintCallable)
    static EFireMode GetFireModeFromTagContainer(FGameplayTagContainer TagContainer);
    
    UFUNCTION(BlueprintCallable)
    EFireMode GetFireMode();
    
    UFUNCTION(BlueprintCallable)
    float GetDurabilityPercentage();
    
    UFUNCTION(BlueprintCallable)
    FIRRTacticalAttachmentOption GetCurrentTacticalOption();
    
    UFUNCTION(BlueprintCallable)
    FSightData GetCurrentSightData();
    
    UFUNCTION(BlueprintCallable)
    USightComponent* GetCurrentSightComponent();
    
    UFUNCTION(BlueprintCallable)
    void FixMalfunction();
    
    UFUNCTION(BlueprintCallable)
    void ExecuteChamberWeapon();
    
    UFUNCTION(BlueprintCallable)
    void EjectShell();
    
    UFUNCTION(BlueprintCallable)
    void DropMag_HandleSeparateFOV(AActor* MagRef);
    
    UFUNCTION(BlueprintCallable)
    void DropMag();
    
    UFUNCTION(BlueprintCallable)
    void DrawMag();
    
    UFUNCTION(BlueprintCallable)
    void DrawBullet();
    
    UFUNCTION(BlueprintCallable)
    FGameplayTag DetermineMalfunction();
    
    UFUNCTION(BlueprintCallable)
    void DeliberateMissTimerCallback();
    
    UFUNCTION(BlueprintCallable)
    void CheckChamberWeapon();
    
};

