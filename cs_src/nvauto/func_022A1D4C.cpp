#include "paintsplash.h"
#include "Class_022A1D4C.h"

static u8 func_022A1D4C(Class_022A1D4C* arg0)
{
    PAINTSPLASH_FUNC(0x022A1D4C, u8, arg0);
    return arg0->field_0x20.get();
}

VERIFY(0x022A1D4C, func_022A1D4C);
