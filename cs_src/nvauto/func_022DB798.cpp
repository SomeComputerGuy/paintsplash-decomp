#include "paintsplash.h"
#include "Class_022DB798.h"

static u8 func_022DB798(Class_022DB798* arg0)
{
    PAINTSPLASH_FUNC(0x022DB798, u8, arg0);
    return arg0->field_0xA10.get();
}

VERIFY(0x022DB798, func_022DB798);
