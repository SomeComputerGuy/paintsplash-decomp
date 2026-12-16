#include "paintsplash.h"

static u32 check0224AC78(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0224AC78, u32, arg3, arg4, arg5);
    if ((s32)arg5 == 0) {
        return 0u;
    }
    u32 head = gabi::call<u32>(0x0231B2BC, arg5);
    u32 word = *gabi::at<be<u32>>(head);
    if (((word >> 6) & 1u) != 0u) {
        return 0u;
    }
    u32 mid = gabi::call<u32>(0x023225AC, arg5);
    u32 result = gabi::call<u32>(0x02337BCC, mid);
    return ((s32)result == 2) ? 1u : 0u;
}

VERIFY(0x0224AC78, check0224AC78);
