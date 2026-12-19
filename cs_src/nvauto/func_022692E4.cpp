#include "paintsplash.h"
#include "Class_022692E4.h"

static s32 func_022692E4(Class_022692E4* arg0)
{
    PAINTSPLASH_FUNC(0x022692E4, s32, arg0);
    return (s32)arg0->field_0x960.get();
}

VERIFY(0x022692E4, func_022692E4);
