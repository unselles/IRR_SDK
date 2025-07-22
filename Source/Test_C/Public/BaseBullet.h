#pragma once
#include "CoreMinimal.h"
#include "EBBullet.h"
#include "BaseBullet.generated.h"

class UCurveFloat;

UCLASS(Blueprintable)
class TEST_C_API ABaseBullet : public AEBBullet {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* EffectiveRange;
    
    ABaseBullet(const FObjectInitializer& ObjectInitializer);

};

