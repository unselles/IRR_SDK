#include "GeneralSettings.h"

UGeneralSettings::UGeneralSettings() {
    this->Build = TEXT("#1.2.0.6");
    this->DoubleTabDelay = 0.25f;
    this->SettingsSaveGameName = TEXT("GameSettingsSaveGame");
    this->MagSocket = TEXT("Socket_Mag");
    this->ProjectileSocket = TEXT("Socket_Projectile");
    this->StockSocket = TEXT("Socket_Stock");
    this->MuzzleSocket = TEXT("SOCKET_Muzzle");
    this->SightSocket = TEXT("Socket_Sight");
    this->BarrelSocket = TEXT("Socket_Barrel");
    this->HandguardSocket = TEXT("Socket_Handguard");
    this->PistolGrip = TEXT("Socket_PistolGrip");
    this->Foregrip = TEXT("Socket_Foregrip");
}


