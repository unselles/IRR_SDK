#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "RecoilCompensationSettings.generated.h"

class UCurveFloat;

USTRUCT(BlueprintType)
struct FRecoilCompensationSettings : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Delay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Speed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* Factor;
    
    TEST_C_API FRecoilCompensationSettings();
};

