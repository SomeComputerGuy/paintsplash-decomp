#include "paintsplash.h"

static u32 callWithCode20005_0274DD20(u32 arg)
{
    PAINTSPLASH_FUNC(0x0274DD20, u32, arg);
    return gabi::tail_ptr<u32>(0x0274DF0Cu, 0x20005u, arg);
}

VERIFY(0x0274DD20, callWithCode20005_0274DD20);
