#include "paintsplash.h"
#include "Class_022724AC.h"

static u8 func_022724AC(Class_022724AC* arg0)
{
    PAINTSPLASH_FUNC(0x022724AC, u8, arg0);
    return arg0->field_0x1C8.get();
}

VERIFY(0x022724AC, func_022724AC);
