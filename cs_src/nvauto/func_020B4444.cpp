#include "paintsplash.h"
#include "Class_1000E0B0.h"

static s32 func_020B4444(Class_1000E0B0* arg0)
{
    PAINTSPLASH_FUNC(0x020B4444, s32, arg0);
    return (s32)arg0->mContext.get();
}

VERIFY(0x020B4444, func_020B4444);
