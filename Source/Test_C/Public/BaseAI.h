#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "GameplayTagContainer.h"
#include "AbilitiesInterface.h"
#include "Barks.h"
#include "ECoverIdleStance.h"
#include "EQUA_PlayerSlots.h"
#include "EQUA_StatType.h"
#include "ERadioMessageType.h"
#include "QUA_Abilities.h"
#include "QUA_BlendSetting.h"
#include "QUA_StatItem.h"
#include "QuarantineInterface.h"
#include "StatInterface.h"
#include "BaseAI.generated.h"

class AActor;
class AQUA_Weapon;
class UAnimMontage;
class USkeletalMeshComponent;

UCLASS(Blueprintable)
class TEST_C_API ABaseAI : public ACharacter, public IQuarantineInterface, public IAbilitiesInterface, public IStatInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Helmet1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Helmet2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Helmet3;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Helmet4;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Shirt;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Pants;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Boots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Gloves1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Gloves2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Backpack1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Backpack2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Vest;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Vest_Outfit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Vest_Collar;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Vest_Shoulder_R;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Vest_Shoulder_L;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Vest_Bottom;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Decals;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Radio;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Knieepad_R;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Knieepad_L;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Holster;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* Belt;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* EyeWear;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* EarWear;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_EquippedWeaponUpdated, meta=(AllowPrivateAccess=true))
    AQUA_Weapon* EquippedWeapon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TArray<FQUA_StatItem> CharacterStats;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    EQUA_PlayerSlots ActiveWeaponSlot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    ECoverIdleStance CoverType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FGameplayTagContainer CurrentAbilityTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FQUA_Abilities Abilities;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDealDamage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ERadioMessageType, FBarks> Barks;
    
    ABaseAI(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void TriggerEQS_Debug(bool Trigger);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void TriggerDebug(bool Trigger);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void TriggerDamage(bool Trigger);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void TriggerCanMove(bool Trigger);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void StopMontageMulticast(UAnimMontage* TPMontage, UAnimMontage* FPMontage, UAnimMontage* WeaponMontage, AActor* Weapon, bool All);
    
    UFUNCTION(BlueprintCallable)
    void RepNotifyWeapon();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void PlayAnimationMulticast(FName Group, FName MontageSection, UAnimMontage* TPMontage, UAnimMontage* FPMontage, UAnimMontage* WeaponMontage, float PlayRate, FQUA_BlendSetting BlendInSetting, FQUA_BlendSetting BlendOutSetting, bool StopPreviousMontage, bool AdjustWeaponMontagePlayRate);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_EquippedWeaponUpdated();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ModifyStatByType(FQUA_StatItem NewStatValue);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    TArray<FQUA_StatItem> GetStats();
    
    UFUNCTION(BlueprintCallable)
    USkeletalMeshComponent* GetMeshByName(const FString& Name);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    float GetCharacterStatByType(EQUA_StatType StatType);
    

    // Fix for true pure virtual functions not being implemented
};

