#include "paintsplash.h"

static u32 swapArgsAndCall0226D91C_02531B38(u32 arg0, u32 arg1)
{
    PAINTSPLASH_FUNC(0x02531B38, u32, arg0, arg1);
    if (arg1 == 0u) return arg1;
    return gabi::call<u32>(0x0226D91C, arg1, arg0);
}

VERIFY(0x02531B38, swapArgsAndCall0226D91C_02531B38);
