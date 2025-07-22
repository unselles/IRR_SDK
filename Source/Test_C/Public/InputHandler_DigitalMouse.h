#pragma once
#include "CoreMinimal.h"
#include "InputHandlers/InputHandler_Look.h"
#include "InputHandler_DigitalMouse.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class TEST_C_API UInputHandler_DigitalMouse : public UInputHandler_Look {
    GENERATED_BODY()
public:
    UInputHandler_DigitalMouse();

};

