#include "paintsplash.h"
#include "Class_022A90D0.h"

static u8 func_022A90D0(Class_022A90D0* arg0)
{
    PAINTSPLASH_FUNC(0x022A90D0, u8, arg0);
    return arg0->field_0x9.get();
}

VERIFY(0x022A90D0, func_022A90D0);
