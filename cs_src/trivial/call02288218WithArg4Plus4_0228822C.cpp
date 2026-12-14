#include "paintsplash.h"

static u32 call02288218WithArg4Plus4_0228822C(u32 unusedArg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0228822C, u32, unusedArg3, arg4, arg5);
    return gabi::call<u32>(0x02288218, arg4 + 4u, arg5);
}

VERIFY(0x0228822C, call02288218WithArg4Plus4_0228822C);
