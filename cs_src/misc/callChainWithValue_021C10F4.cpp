#include "paintsplash.h"

static u32 callChainWithValue021C10F4(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x021C10F4, u32, self, value);
    u32 first = gabi::call<u32>(0x02414A40, self + 0x2BB8u);
    u32 second = gabi::call<u32>(0x02134BE0, first);
    u32 third = gabi::call<u32>(0x02166BEC, second, 0u);
    return gabi::call<u32>(0x0215F818, third, value, 0u);
}

VERIFY(0x021C10F4, callChainWithValue021C10F4);
