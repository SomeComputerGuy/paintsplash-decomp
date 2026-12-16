#include "paintsplash.h"

static u32 callAndReturnFlag_02248BF0(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02248BF0, u32, arg3, arg4, arg5);
    return gabi::call<u32>(0x02247770, arg3, arg4, arg5) == 0 ? 1u : 0u;
}

VERIFY(0x02248BF0, callAndReturnFlag_02248BF0);
