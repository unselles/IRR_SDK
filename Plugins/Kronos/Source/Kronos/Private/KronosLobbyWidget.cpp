#include "KronosLobbyWidget.h"

UKronosLobbyWidget::UKronosLobbyWidget() : UUserWidget(FObjectInitializer::Get()) {
}

void UKronosLobbyWidget::OnPlayerLeftLobby(AKronosLobbyPlayerState* PlayerState) {
}

void UKronosLobbyWidget::OnPlayerJoinedLobby(AKronosLobbyPlayerState* PlayerState) {
}

void UKronosLobbyWidget::OnPlayerIsReadyChanged(bool bIsReady) {
}

void UKronosLobbyWidget::OnLobbyUpdated(const EKronosLobbyState LobbyState, const int32 LobbyCountdownTime) {
}








bool UKronosLobbyWidget::GetPlayerHasAuthority() {
    return false;
}

AKronosLobbyPlayerState* UKronosLobbyWidget::GetLocalPlayerState() {
    return NULL;
}

AKronosLobbyGameState* UKronosLobbyWidget::GetLobbyGameState() {
    return NULL;
}


