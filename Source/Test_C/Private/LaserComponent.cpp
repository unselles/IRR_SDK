#include "LaserComponent.h"

ULaserComponent::ULaserComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LaserMesh = NULL;
    this->LaserDot = NULL;
}

UStaticMeshComponent* ULaserComponent::GetLaserMesh() const {
    return NULL;
}

UStaticMeshComponent* ULaserComponent::GetLaserDot() const {
    return NULL;
}


