#include "paintsplash.h"
#include "Class_1000E0B0.h"

static s32 func_020B4B10(Class_1000E0B0* arg0)
{
    PAINTSPLASH_FUNC(0x020B4B10, s32, arg0);
    return (s32)arg0->field_0x38.get();
}

VERIFY(0x020B4B10, func_020B4B10);
