#include "paintsplash.h"

static u32 swapArgsAndCall0226D9C8_02531B74(u32 arg0, u32 arg1)
{
    PAINTSPLASH_FUNC(0x02531B74, u32, arg0, arg1);
    if (arg1 == 0u) return arg1;
    return gabi::call<u32>(0x0226D9C8, arg1, arg0);
}

VERIFY(0x02531B74, swapArgsAndCall0226D9C8_02531B74);
