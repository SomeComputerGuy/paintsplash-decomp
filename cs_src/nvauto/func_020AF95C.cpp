#include "paintsplash.h"
#include "Class_1000DF28.h"

static s32 func_020AF95C(Class_1000DF28* arg0)
{
    PAINTSPLASH_FUNC(0x020AF95C, s32, arg0);
    return (s32)arg0->mLimit.get();
}

VERIFY(0x020AF95C, func_020AF95C);
