#include "paintsplash.h"

static u32 chainCalls_0211575C(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0211575C, u32, arg3, arg4, arg5);
    u32 first = gabi::call<u32>(0x02115650, arg3);
    return gabi::call<u32>(0x020042C4, first, arg4, arg5);
}

VERIFY(0x0211575C, chainCalls_0211575C);
