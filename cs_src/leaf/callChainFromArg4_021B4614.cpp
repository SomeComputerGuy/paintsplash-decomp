#include "paintsplash.h"

static void callChainFromArg4_021B4614(u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x021B4614, void, arg3, arg4);
    u32 result = gabi::call<u32>(0x02414A40, arg4);
    result = gabi::call<u32>(0x021349C0, result);
    gabi::call<u32>(0x021C07A4, result);
}

VERIFY(0x021B4614, callChainFromArg4_021B4614);
