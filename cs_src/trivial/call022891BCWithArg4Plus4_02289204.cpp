#include "paintsplash.h"

static u32 call022891BCWithArg4Plus4_02289204(u32 unusedArg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02289204, u32, unusedArg3, arg4, arg5);
    return gabi::call<u32>(0x022891BC, arg4 + 4u, arg5);
}

VERIFY(0x02289204, call022891BCWithArg4Plus4_02289204);
