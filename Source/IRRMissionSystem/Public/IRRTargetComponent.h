#pragma once
#include "CoreMinimal.h"
#include "IRRMessageComponent.h"
#include "IRRTargetComponent.generated.h"

class UIRRTargetData;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IRRMISSIONSYSTEM_API UIRRTargetComponent : public UIRRMessageComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIRRTargetData* TargetData;
    
    UIRRTargetComponent(const FObjectInitializer& ObjectInitializer);

};

