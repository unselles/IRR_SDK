#include "IRRGCPSComponent.h"

UIRRGCPSComponent::UIRRGCPSComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SliderInterpSpeedUp = 10.00f;
    this->SliderInterpSpeedDown = 5.00f;
    this->ThumbStickInterpSpeedUp = 10.00f;
    this->ThumbStickInterpSpeedDown = 5.00f;
    this->bIsPowerOn = false;
    this->SliderValue = 0.00f;
    this->bThumbStickDown = false;
}

void UIRRGCPSComponent::SwitchPower(bool bPowerOn) {
}

void UIRRGCPSComponent::SetThumbStickValue(FVector2D NewValue) {
}

void UIRRGCPSComponent::SetThumbStickDown(bool NewValue) {
}

void UIRRGCPSComponent::SetSliderValue(float NewValue) {
}

FVector2D UIRRGCPSComponent::GetThumbStickValue() const {
    return FVector2D{};
}

bool UIRRGCPSComponent::GetThumbStickDown() const {
    return false;
}

float UIRRGCPSComponent::GetSliderValue() const {
    return 0.0f;
}


