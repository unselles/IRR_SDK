#include "AGRCharacter.h"
#include "Engine/EngineTypes.h"
#include "AGRAnimMasterComponent.h"

AAGRCharacter::AAGRCharacter(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUseControllerRotationYaw = false;
    this->AutoPossessAI = EAutoPossessAI::PlacedInWorldOrSpawned;
    this->AGRAnimMasterComponent = CreateDefaultSubobject<UAGRAnimMasterComponent>(TEXT("AGRAnimMaster"));
}


