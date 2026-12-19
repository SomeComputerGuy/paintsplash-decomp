#include "paintsplash.h"
#include "Class_022812D4.h"

static s32 func_022650D0(Class_022812D4* arg0)
{
    PAINTSPLASH_FUNC(0x022650D0, s32, arg0);
    return (s32)arg0->field_0x898.get();
}

VERIFY(0x022650D0, func_022650D0);
