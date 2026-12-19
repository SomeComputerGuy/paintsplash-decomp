#include "paintsplash.h"
#include "Class_100887E4.h"

static u8 func_025DAC50(Class_100887E4* arg0)
{
    PAINTSPLASH_FUNC(0x025DAC50, u8, arg0);
    return arg0->field_0x89.get();
}

VERIFY(0x025DAC50, func_025DAC50);
