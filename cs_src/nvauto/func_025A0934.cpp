#include "paintsplash.h"
#include "Class_025A0934.h"

static u8 func_025A0934(Class_025A0934* arg0)
{
    PAINTSPLASH_FUNC(0x025A0934, u8, arg0);
    return arg0->field_0x10.get();
}

VERIFY(0x025A0934, func_025A0934);
