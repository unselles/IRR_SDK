#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "IRRAdvancedAIComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IRRADVANCEDAI_API UIRRAdvancedAIComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UIRRAdvancedAIComponent(const FObjectInitializer& ObjectInitializer);

};

