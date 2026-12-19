#include "paintsplash.h"
#include "Class_1008FF0C.h"

static s32 func_0261032C(Class_1008FF0C* arg0)
{
    PAINTSPLASH_FUNC(0x0261032C, s32, arg0);
    return (s32)arg0->mCount0x1A8.get();
}

VERIFY(0x0261032C, func_0261032C);
