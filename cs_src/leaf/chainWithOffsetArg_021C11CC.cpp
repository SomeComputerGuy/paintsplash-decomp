#include "paintsplash.h"

static void chainWithOffsetArg_021C11CC(u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x021C11CC, void, arg3, arg4);
    u32 result = gabi::call<u32>(0x02414A40, arg3 + 0x2BB8u);
    result = gabi::call<u32>(0x02134BE0, result);
    result = gabi::call<u32>(0x02166BEC, result, 0u);
    gabi::call<void>(0x02164964, result, arg4);
}

VERIFY(0x021C11CC, chainWithOffsetArg_021C11CC);
