#include "paintsplash.h"

static void chainWithOffsetArg_021BD028(u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x021BD028, void, arg3, arg4);
    u32 result = gabi::call<u32>(0x02414A40, arg3 + 0x2BB8u);
    result = gabi::call<u32>(0x02134BE0, result);
    result = gabi::call<u32>(0x02166BEC, result, 0u);
    gabi::call<void>(0x02160044, result, arg4);
}

VERIFY(0x021BD028, chainWithOffsetArg_021BD028);
