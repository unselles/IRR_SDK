#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "Engine/HitResult.h"
#include "Chaos/ChaosEngineInterface.h"
#include "SUDetails.h"
#include "SUData.generated.h"

UCLASS(Blueprintable)
class SURFACES_API USUData : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<TEnumAsByte<EPhysicalSurface>, FSUDetails> Details;
    
public:
    USUData();

    UFUNCTION(BlueprintCallable, BlueprintPure=false, meta=(WorldContext="WorldContextObject"))
    void SpawnDetails(const UObject* WorldContextObject, const FHitResult HitResult) const;
    
};

