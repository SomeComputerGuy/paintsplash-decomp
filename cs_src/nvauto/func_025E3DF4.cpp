#include "paintsplash.h"
#include "Class_025E3DF4.h"

static u8 func_025E3DF4(Class_025E3DF4* arg0)
{
    PAINTSPLASH_FUNC(0x025E3DF4, u8, arg0);
    return arg0->field_0x10.get();
}

VERIFY(0x025E3DF4, func_025E3DF4);
