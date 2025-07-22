#include "SensedPoint.h"

FSensedPoint::FSensedPoint()
        :	SensedPoint(FVector::ZeroVector)
{
    this->PointScore = 0.00f;
    this->PointTestResult = ESenseTestResult::None;
}

