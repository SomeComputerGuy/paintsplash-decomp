#include "paintsplash.h"
#include "Class_022DEA20.h"

static u8 func_022DEA20(Class_022DEA20* arg0)
{
    PAINTSPLASH_FUNC(0x022DEA20, u8, arg0);
    return arg0->field_0xC90.get();
}

VERIFY(0x022DEA20, func_022DEA20);
