#include "paintsplash.h"
#include "Class_022A3E6C.h"

static u8 func_022A3E6C(Class_022A3E6C* arg0)
{
    PAINTSPLASH_FUNC(0x022A3E6C, u8, arg0);
    return arg0->field_0x9.get();
}

VERIFY(0x022A3E6C, func_022A3E6C);
