#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Actor.h"
#include "LPSPCasing.generated.h"

class USceneComponent;
class USoundBase;
class UStaticMeshComponent;

UCLASS(Abstract, Blueprintable)
class LOWPOLYSHOOTERPACK_API ALPSPCasing : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* Pivot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* Mesh;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUpdateScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RotationSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D DestroyDelayRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USoundBase* Sound;
    
public:
    ALPSPCasing(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool ShouldUpdateScale() const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSpawn();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetDestroyDelay() const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ApplyImpulse(FVector Direction, const FVector Strength);
    
};

