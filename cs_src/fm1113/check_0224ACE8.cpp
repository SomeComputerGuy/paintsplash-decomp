#include "paintsplash.h"

static u32 check0224ACE8(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0224ACE8, u32, arg3, arg4, arg5);
    if ((s32)arg5 == 0) {
        return 0u;
    }
    u32 mid = gabi::call<u32>(0x023225AC, arg5);
    u32 result = gabi::call<u32>(0x02337B18, mid);
    if ((s32)result == 2) {
        return 1u;
    }
    mid = gabi::call<u32>(0x023225AC, arg5);
    result = gabi::call<u32>(0x02337AEC, mid);
    return ((s32)result == 2) ? 1u : 0u;
}

VERIFY(0x0224ACE8, check0224ACE8);
