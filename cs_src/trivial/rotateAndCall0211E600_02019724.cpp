#include "paintsplash.h"

static u32 rotateAndCall0211E600_02019724(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02019724, u32, arg3, arg4, arg5);
    return gabi::call<u32>(0x0211E600, arg5, arg3, arg4);
}

VERIFY(0x02019724, rotateAndCall0211E600_02019724);
