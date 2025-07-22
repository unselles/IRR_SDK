#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
#include "Engine/EngineTypes.h"
#include "BodyPartSetup.h"
#include "EBodyPart.h"
#include "IRRDamageData.h"
#include "OnReceivedDamagedDelegate.h"
#include "OnUnderSuppressionDelegate.h"
#include "HealthComponent.generated.h"

class AActor;
class ACharacter;
class AController;
class UCurveFloat;
class UDamageType;
class UIRRItemDefinition;
class UPrimitiveComponent;
class USimpleGameplayAttribute_Health;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class TEST_C_API UHealthComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ReviveHealthPercentage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LinkedAnimGraph;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, EBodyPart> BodyParts;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EBodyPart, FBodyPartSetup> BodyPartsSetup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* FallDamageCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, float> DamageMultiplierByInstigatorTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USimpleGameplayAttribute_Health* Health;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FallHeightStart;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsInvulnerable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIRRItemDefinition* BulletData;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnUnderSuppression OnUnderSuppression;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnReceivedDamaged OnReceiveDamage;
    
    UHealthComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, Client, Reliable)
    void UnderSuppression(AActor* InstigatedBy, FVector SuppressionLocation);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void SetIsInvincible_Server(bool bActivate);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void Revive();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ReceivedDamage(FIRRDamageData DamageData, bool bPlayerHurt, bool bArmorBreak);
    
    UFUNCTION(BlueprintCallable)
    void OnTakePointDamage(AActor* DamagedActor, float Damage, AController* InstigatedBy, FVector HitLocation, UPrimitiveComponent* FHitComponent, FName BoneName, FVector ShotFromDirection, const UDamageType* DamageType, AActor* DamageCauser);
    
    UFUNCTION(BlueprintCallable)
    void OnTakeBulletDamage(AActor* DamagedActor, float Damage, AController* InstigatedBy, FVector HitLocation, FName BoneName, FVector ShotFromDirection, const UDamageType* DamageType, AActor* DamageCauser, UIRRItemDefinition* DamageBulletData);
    
    UFUNCTION(BlueprintCallable)
    void OnMovemendModeChanged(ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8 PreviousCustomMode);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_UnderSuppression(AActor* InstigatedBy, FVector SuppressionLocation);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void K2_ReceivedDamage(FIRRDamageData DamageData, bool bPlayerHurt, bool bArmorBreak);
    
    UFUNCTION(BlueprintCallable)
    bool GetIsDead();
    
    UFUNCTION(BlueprintCallable)
    float GetHealthValue();
    
};

