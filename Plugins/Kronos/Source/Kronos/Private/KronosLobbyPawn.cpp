#include "KronosLobbyPawn.h"
#include "Components/CapsuleComponent.h"

AKronosLobbyPawn::AKronosLobbyPawn(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UCapsuleComponent>(TEXT("CapsuleComponent"));
    this->CapsuleComponent = (UCapsuleComponent*)RootComponent;
    this->ArrowComponent = NULL;
}

void AKronosLobbyPawn::OnLobbyPlayerDataChanged(const TArray<int32>& PlayerData) {
}



