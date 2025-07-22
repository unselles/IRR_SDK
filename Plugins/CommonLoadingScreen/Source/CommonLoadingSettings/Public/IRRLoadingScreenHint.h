#pragma once
#include "CoreMinimal.h"
#include "IRRLoadingScreenHint.generated.h"

USTRUCT(BlueprintType)
struct COMMONLOADINGSETTINGS_API FIRRLoadingScreenHint {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Headline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Description;
    
    FIRRLoadingScreenHint();
};

