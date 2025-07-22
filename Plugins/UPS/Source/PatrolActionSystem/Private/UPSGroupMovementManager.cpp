#include "UPSGroupMovementManager.h"

UUPSGroupMovementManager::UUPSGroupMovementManager() {
}

TArray<AUPSMovementGroup*> UUPSGroupMovementManager::GetMovementGroups() {
    return TArray<AUPSMovementGroup*>();
}

ACharacter* UUPSGroupMovementManager::GetMovementGroupLeaderFromMember(ACharacter* GroupMember) {
    return NULL;
}

AUPSMovementGroup* UUPSGroupMovementManager::GetMovementGroup(ACharacter* MovementGroupLeaderCharacter) {
    return NULL;
}

UUPSGroupMovementManager* UUPSGroupMovementManager::GetGroupMovementManager() {
    return NULL;
}


