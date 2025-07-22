#pragma once
#include "CoreMinimal.h"
#include "GenericTeamAgentInterface.h"
#include "GameFramework/Actor.h"
#include "Engine/EngineTypes.h"
#include "AIPawnsUpdatedDelegate.h"
#include "AISettings.h"
#include "PlayerPawnsUpdatedDelegate.h"
#include "AIManager.generated.h"

class UAIOptimizationComponent;
class UCurveFloat;

UCLASS(Blueprintable)
class TEST_C_API AAIManager : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float InvestigationRadiusFactor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseOptimization;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OptimizationTickRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DistanceFactor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseWeatherAndTimeVisibility;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseVisibilityOcclusion;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 HorizontalSteps;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 VerticalSteps;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ECollisionChannel> Channel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float IndoorVisibilityThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float IndoorVisibilityFactor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* TimeVisibilityCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float VisibilityTickRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinVisibilityFactor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> PlayerPawns;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> AIPawns;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAISettings AISettings;
    
    UPROPERTY(BlueprintAssignable, BlueprintAuthorityOnly, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlayerPawnsUpdated OnPlayerPawnsUpdated;
    
    UPROPERTY(BlueprintAssignable, BlueprintAuthorityOnly, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAIPawnsUpdated OnAIPawnsUpdated;
    
    AAIManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UpdateOptimizationWave(UAIOptimizationComponent* OptimizationComponent, AActor* ClosestPlayer);
    
    UFUNCTION(BlueprintCallable)
    void UpdateAISettings(FAISettings NewSettings);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void UnregisterPlayerPawn(AActor* PlayerPawn);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void UnregisterAIPawn(AActor* AIPawn);
    
    UFUNCTION(BlueprintCallable)
    void Tick_AIVisibility();
    
    UFUNCTION(BlueprintCallable)
    void Tick_AIOptimization();
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void RegisterPlayerPawn(AActor* PlayerPawn);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void RegisterAIPawn(AActor* AIPawn);
    
    UFUNCTION(BlueprintCallable)
    TArray<AActor*> GetAllPlayerPawns();
    
    UFUNCTION(BlueprintCallable)
    TArray<AActor*> GetAllAIPawnsByTeamID(FGenericTeamId TeamId);
    
    UFUNCTION(BlueprintCallable)
    TArray<AActor*> GetAllAIPawns();
    
    UFUNCTION(BlueprintCallable)
    FAISettings GetAISettings();
    
};

