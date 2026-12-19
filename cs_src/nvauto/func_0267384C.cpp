#include "paintsplash.h"
#include "Class_026737DC.h"

static s32 func_0267384C(Class_026737DC* arg0)
{
    PAINTSPLASH_FUNC(0x0267384C, s32, arg0);
    return (s32)arg0->mFallbackFactory0x8.get();
}

VERIFY(0x0267384C, func_0267384C);
