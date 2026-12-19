#include "paintsplash.h"
#include "Class_1000E0B0.h"

static s32 func_020B4D6C(Class_1000E0B0* arg0)
{
    PAINTSPLASH_FUNC(0x020B4D6C, s32, arg0);
    return (s32)arg0->mCount0x24.get();
}

VERIFY(0x020B4D6C, func_020B4D6C);
