#include "EnvQueryTest_ComparePathLength.h"
#include "EnvironmentQuery/Contexts/EnvQueryContext_Querier.h"

UEnvQueryTest_ComparePathLength::UEnvQueryTest_ComparePathLength() {
    this->TestPurpose = EEnvTestPurpose::Filter;
    this->FilterType = EEnvTestFilterType::Minimum;
    this->Context = UEnvQueryContext_Querier::StaticClass();
}


