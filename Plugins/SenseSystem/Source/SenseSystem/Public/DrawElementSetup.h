#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "EDrawDepthSenseSys.h"
#include "DrawElementSetup.generated.h"

USTRUCT(BlueprintType)
struct SENSESYSTEM_API FDrawElementSetup {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor Color;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Thickness;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EDrawDepthSenseSys DrawDepth;
    
    FDrawElementSetup();
};

