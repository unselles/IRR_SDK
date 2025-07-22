#include "AdvancedAudioSettings.h"

UAdvancedAudioSettings::UAdvancedAudioSettings() {
    this->bTickPortals = true;
    this->bTickLateReverb = true;
    this->bTickRoom = true;
    this->bTickSurfaceReflector = true;
    this->DefaultPortalSignificanceRange = 4000.00f;
    this->DefaultSpatialVolumeSignificanceRange = 8000.00f;
}


