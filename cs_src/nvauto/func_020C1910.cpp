#include "paintsplash.h"
#include "Class_020C1910.h"

static s32 func_020C1910(Class_020C1910* arg0)
{
    PAINTSPLASH_FUNC(0x020C1910, s32, arg0);
    return (s32)arg0->field_0x10.get();
}

VERIFY(0x020C1910, func_020C1910);
