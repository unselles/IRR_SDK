#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "SingleBark.generated.h"

class UAkAudioEvent;

USTRUCT(BlueprintType)
struct FSingleBark : public FTableRowBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Text;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Duration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAkAudioEvent* Audio;
    
    TEST_C_API FSingleBark();
};

