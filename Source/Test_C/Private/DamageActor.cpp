#include "DamageActor.h"

ADamageActor::ADamageActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Data = NULL;
}

void ADamageActor::DestroyObject_Implementation() {
}


