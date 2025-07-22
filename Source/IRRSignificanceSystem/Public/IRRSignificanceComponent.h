#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "OnSignificanceChangedDelegate.h"
#include "IRRSignificanceComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IRRSIGNIFICANCESYSTEM_API UIRRSignificanceComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseIsRendered;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<int32, float> SignificanceLevels;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSignificanceChanged OnSignificanceChanged;
    
    UIRRSignificanceComponent(const FObjectInitializer& ObjectInitializer);

};

