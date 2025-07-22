#pragma once
#include "CoreMinimal.h"
#include "AkAcousticPortal.h"
#include "AdvancedAkAcousticPortal.generated.h"

class UIRRSignificanceComponent;

UCLASS(Blueprintable)
class TEST_C_API AAdvancedAkAcousticPortal : public AAkAcousticPortal {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseOptimization;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseAutoCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIRRSignificanceComponent* SignificanceComponent;
    
    AAdvancedAkAcousticPortal(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnSignificanceChanged(int32 Level, bool bNewHidden);
    
};

