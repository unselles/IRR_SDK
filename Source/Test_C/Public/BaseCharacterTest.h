#pragma once
#include "CoreMinimal.h"
#include "QUA_Character.h"
#include "BaseCharacterTest.generated.h"

UCLASS(Blueprintable)
class TEST_C_API ABaseCharacterTest : public AQUA_Character {
    GENERATED_BODY()
public:
    ABaseCharacterTest(const FObjectInitializer& ObjectInitializer);

};

