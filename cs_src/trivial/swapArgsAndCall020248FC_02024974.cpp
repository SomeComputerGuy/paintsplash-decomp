#include "paintsplash.h"

static u32 swapArgsAndCall020248FC_02024974(u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02024974, u32, arg3, arg4);
    if (arg4 == 0) {
        return arg4;
    }
    return gabi::call<u32>(0x020248FC, arg4, arg3);
}

VERIFY(0x02024974, swapArgsAndCall020248FC_02024974);
