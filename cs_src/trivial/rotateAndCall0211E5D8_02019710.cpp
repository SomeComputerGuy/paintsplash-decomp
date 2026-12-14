#include "paintsplash.h"

static u32 rotateAndCall0211E5D8_02019710(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02019710, u32, arg3, arg4, arg5);
    return gabi::call<u32>(0x0211E5D8, arg5, arg3, arg4);
}

VERIFY(0x02019710, rotateAndCall0211E5D8_02019710);
