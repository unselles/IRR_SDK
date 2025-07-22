#include "DrawElementSetup.h"

FDrawElementSetup::FDrawElementSetup()
	:   Color(FLinearColor::White)
    ,   Thickness(0.0f)
	    
{
    this->Thickness = 0.00f;
    this->DrawDepth = EDrawDepthSenseSys::World;
}

