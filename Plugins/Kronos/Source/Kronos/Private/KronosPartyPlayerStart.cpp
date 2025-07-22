#include "KronosPartyPlayerStart.h"
#include "Components/CapsuleComponent.h"
#include "Engine/EngineTypes.h"

AKronosPartyPlayerStart::AKronosPartyPlayerStart(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCollideWhenPlacing = true;
    this->SpawnCollisionHandlingMethod = ESpawnActorCollisionHandlingMethod::AdjustIfPossibleButDontSpawnIfColliding;
    this->RootComponent = CreateDefaultSubobject<UCapsuleComponent>(TEXT("CollisionCapsule"));
    this->bIsLocalPlayerStart = false;
    this->CapsuleComponent = (UCapsuleComponent*)RootComponent;
}

bool AKronosPartyPlayerStart::IsFree() const {
    return false;
}


