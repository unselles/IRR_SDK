#include "BTService_OccupyCoversInPlace.h"

UBTService_OccupyCoversInPlace::UBTService_OccupyCoversInPlace() {
    this->NodeName = TEXT("Occupy overlapping covers");
    this->AdditionalExtent = 0.00f;
    this->bUseCharacterCapsuleBounds = true;
}


