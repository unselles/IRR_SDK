#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "AIOptimizationData.h"
#include "EAIOptimizationLevel.h"
#include "OnOptimizationLevelChangedDelegate.h"
#include "AIOptimizationComponent.generated.h"

class UEquippableComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class TEST_C_API UAIOptimizationComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDrawDebug;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseMontagePlayOption;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MontagePlayTickRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> LinkedAnimGraphs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OptimizationLevel1Distance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAIOptimizationData OptimizationLevel1Data;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OptimizationLevel2Distance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAIOptimizationData OptimizationLevel2Data;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OptimizationLevel3Distance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAIOptimizationData OptimizationLevel3Data;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OptimizationLevel4Distance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAIOptimizationData OptimizationLevel4Data;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAIOptimizationData OptimizationLevelHidden;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_OnOptimizationWave, meta=(AllowPrivateAccess=true))
    EAIOptimizationLevel OptimizationLevel;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnOptimizationLevelChanged OnOptimizationLevelChanged;
    
    UAIOptimizationComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void UpdateOptimization();
    
    UFUNCTION(BlueprintCallable)
    void TickIsMontagePlaying();
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void SetOptimizationLevel(EAIOptimizationLevel NewOptimizationLevel);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_OnOptimizationWave();
    
    UFUNCTION(BlueprintCallable)
    void OnMontageStarted(FName LinkedAnimGraph);
    
    UFUNCTION(BlueprintCallable)
    void OnEquippableChanged(UEquippableComponent* EquippableComponent);
    
    UFUNCTION(BlueprintCallable)
    EAIOptimizationLevel GetOptimizationLevel();
    
    UFUNCTION(BlueprintCallable)
    FAIOptimizationData GetOptimizationData(EAIOptimizationLevel InOptimizationLevel);
    
    UFUNCTION(BlueprintCallable)
    void DrawDebug();
    
    UFUNCTION(BlueprintCallable)
    void DoOptimization(FAIOptimizationData OptimizationData);
    
};

