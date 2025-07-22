#include "IRRMapSetup.h"

UIRRMapSetup::UIRRMapSetup() {
    this->Icon = NULL;
    this->Difficulty = 3;
    this->Resources = 3;
    this->InitialWeatherTypeIndex = -1;
}

UIRRWeatherSettings* UIRRMapSetup::GetWeatherSettingsByIndex(int32 Index) {
    return NULL;
}

int32 UIRRMapSetup::GetRandomWeatherIndex() {
    return 0;
}

FString UIRRMapSetup::GetMapName() {
    return TEXT("");
}


