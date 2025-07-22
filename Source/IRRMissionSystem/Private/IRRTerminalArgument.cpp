#include "IRRTerminalArgument.h"

UIRRTerminalArgument::UIRRTerminalArgument() {
    this->bPredictable = false;
}

bool UIRRTerminalArgument::TryExecuteArgument_Implementation(UIRRTerminalComponent* Terminal, const FString& Payload) {
    return false;
}


