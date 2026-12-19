#include "paintsplash.h"
#include "Class_020B4240.h"

static s32 func_020B4240(Class_020B4240* arg0)
{
    PAINTSPLASH_FUNC(0x020B4240, s32, arg0);
    return (s32)arg0->field_0x54.get();
}

VERIFY(0x020B4240, func_020B4240);
