#include "IRRRadioMessage.h"

FIRRRadioMessage::FIRRRadioMessage() {
    this->BroadcasterEvent = NULL;
    this->ReceiverEvent = NULL;
    this->bSendResponse = false;
    this->bForceResponse = false;
    this->ResponseChance = 0.00f;
}

