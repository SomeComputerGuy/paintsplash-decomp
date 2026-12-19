#include "paintsplash.h"
#include "Class_1000E0B0.h"

static s32 func_020B4788(Class_1000E0B0* arg0)
{
    PAINTSPLASH_FUNC(0x020B4788, s32, arg0);
    return (s32)arg0->field_0x9C.get();
}

VERIFY(0x020B4788, func_020B4788);
