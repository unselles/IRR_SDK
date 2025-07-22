#include "IRRMarkerSettings.h"

FIRRMarkerSettings::FIRRMarkerSettings() {
    this->MarkerWidgetClass = NULL;
    this->ToolTipWidgetClass = NULL;
    this->ToolTipData = NULL;
    this->bUseMaterial = false;
    this->Material = NULL;
    this->Texture = NULL;
    this->Size = 0.00f;
    this->PriorityLevel = 0;
    this->bUseBackgroundShadow = false;
    this->bScaleWithZoom = false;
    this->bAlwaysOnScreen = false;
    this->bRotate = false;
    this->bStatic = false;
}

