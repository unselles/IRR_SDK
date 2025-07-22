#pragma once
#include "CoreMinimal.h"
#include "IRRReplicatedObject.h"
#include "IRRTargetData.generated.h"

class UIRRTargetData;

UCLASS(Blueprintable, DefaultToInstanced, EditInlineNew)
class IRRMISSIONSYSTEM_API UIRRTargetData : public UIRRReplicatedObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString StringPayload;
    
    UIRRTargetData();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    FString TargetDataAsString();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    bool Equals(const UIRRTargetData* Other) const;
    
};

