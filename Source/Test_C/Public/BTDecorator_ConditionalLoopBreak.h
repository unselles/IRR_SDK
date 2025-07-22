#pragma once
#include "CoreMinimal.h"
#include "BehaviorTree/Decorators/BTDecorator_ConditionalLoop.h"
#include "BTDecorator_ConditionalLoopBreak.generated.h"

UCLASS(Blueprintable)
class TEST_C_API UBTDecorator_ConditionalLoopBreak : public UBTDecorator_ConditionalLoop {
    GENERATED_BODY()
public:
    UBTDecorator_ConditionalLoopBreak();

};

