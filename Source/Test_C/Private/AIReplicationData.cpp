#include "AIReplicationData.h"

FAIReplicationData::FAIReplicationData() {
    this->NetDormancy = DORM_Never;
    this->NetUpdateFrequency = 0.00f;
    this->MinNetUpdateFrequency = 0.00f;
    this->NetPriority = 0.00f;
    this->NetSmoothingMode = ENetworkSmoothingMode::Disabled;
}

