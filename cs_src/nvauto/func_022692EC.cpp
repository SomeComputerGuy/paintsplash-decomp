#include "paintsplash.h"
#include "Class_022692EC.h"

static s32 func_022692EC(Class_022692EC* arg0)
{
    PAINTSPLASH_FUNC(0x022692EC, s32, arg0);
    return (s32)arg0->field_0x960.get();
}

VERIFY(0x022692EC, func_022692EC);
