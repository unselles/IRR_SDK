#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "ProgressSettings.h"
#include "RecoilCompensationSettings.h"
#include "Templates/SubclassOf.h"
#include "WeaponRecoilCamera.generated.h"

class UCameraShakeBase;
class UCurveVector;
class ULegacyCameraShake;

USTRUCT(BlueprintType)
struct FWeaponRecoilCamera : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveVector* RecoilCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FProgressSettings ProgressionSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRecoilCompensationSettings CompensationSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ULegacyCameraShake> BigCameraShake;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UCameraShakeBase> SmallCameraShake;
    
    TEST_C_API FWeaponRecoilCamera();
};

