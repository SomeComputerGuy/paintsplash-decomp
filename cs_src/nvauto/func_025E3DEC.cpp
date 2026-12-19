#include "paintsplash.h"
#include "Class_025E3DEC.h"

static u8 func_025E3DEC(Class_025E3DEC* arg0)
{
    PAINTSPLASH_FUNC(0x025E3DEC, u8, arg0);
    return arg0->field_0x10.get();
}

VERIFY(0x025E3DEC, func_025E3DEC);
