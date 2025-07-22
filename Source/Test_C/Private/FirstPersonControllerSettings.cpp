#include "FirstPersonControllerSettings.h"

FFirstPersonControllerSettings::FFirstPersonControllerSettings() {
    this->bShowMalfunctionTooltip = false;
    this->bShowNameplate = false;
    this->bShowCompass = false;
    this->ShowStaminaAndHealthAlways = EShowHealthAndStaminaType::Always;
    this->IndependentFOV = false;
    this->MouseSensitivity = 0.00f;
    this->AimMouseSensitivity = 0.00f;
    this->FreeLookSensitivity = 0.00f;
    this->InvertMouseX = false;
    this->InvertMouseY = false;
}

