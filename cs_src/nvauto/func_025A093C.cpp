#include "paintsplash.h"
#include "Class_025A093C.h"

static u8 func_025A093C(Class_025A093C* arg0)
{
    PAINTSPLASH_FUNC(0x025A093C, u8, arg0);
    return arg0->field_0x10.get();
}

VERIFY(0x025A093C, func_025A093C);
