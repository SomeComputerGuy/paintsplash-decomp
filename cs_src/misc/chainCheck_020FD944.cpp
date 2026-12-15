#include "paintsplash.h"

static u32 chainCheck_020FD944(u32 arg3, u32 arg4, u32 arg5, u32 arg6, u32 arg7)
{
    PAINTSPLASH_FUNC(0x020FD944, u32, arg3, arg4, arg5, arg6, arg7);
    if ((s32)gabi::call<u32>(0x020FD0B0, arg3, arg4, arg5, arg6, arg7) != 0) {
        return 5;
    }
    if ((s32)gabi::call<u32>(0x020FD1A8, arg3, arg4, arg5, arg6, arg7) != 0) {
        return 4;
    }
    if ((s32)gabi::call<u32>(0x020FD2DC, arg3, arg4, arg5, arg6, arg7) != 0) {
        return 2;
    }
    if ((s32)gabi::call<u32>(0x020FD878, arg3, arg4, arg5, arg6, arg7) != 0) {
        return 3;
    }
    if ((s32)gabi::call<u32>(0x020FD754, arg3, arg4, arg5, arg6, arg7) != 0) {
        return 1;
    }
    gabi::store<u32>(arg7, 0);
    gabi::store<u32>(arg6, 1);
    return 0;
}

VERIFY(0x020FD944, chainCheck_020FD944);
