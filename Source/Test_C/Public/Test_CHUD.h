#pragma once
#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "Test_CHUD.generated.h"

UCLASS(Blueprintable, NonTransient)
class ATest_CHUD : public AHUD {
    GENERATED_BODY()
public:
    ATest_CHUD(const FObjectInitializer& ObjectInitializer);

};

