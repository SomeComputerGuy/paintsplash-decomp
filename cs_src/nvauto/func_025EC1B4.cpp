#include "paintsplash.h"
#include "Class_025EC1B4.h"

static u8 func_025EC1B4(Class_025EC1B4* arg0)
{
    PAINTSPLASH_FUNC(0x025EC1B4, u8, arg0);
    return arg0->field_0x1933.get();
}

VERIFY(0x025EC1B4, func_025EC1B4);
