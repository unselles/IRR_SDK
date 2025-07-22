#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "IRRAudioData.generated.h"

class UAkAudioEvent;

UCLASS(Blueprintable)
class IRRCOREUI_API UIRRAudioData : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAkAudioEvent* OnHoverSound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAkAudioEvent* OnUnHoverSound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAkAudioEvent* OnClickSound;
    
    UIRRAudioData();

};

