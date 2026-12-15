#include "paintsplash.h"

static u32 fn_025E1DE4(u32 unused, u32 self)
{
    PAINTSPLASH_FUNC(0x025E1DE4, u32, unused, self);
    gabi::call<u32>(0x025E1D24, self);
    return gabi::call<u32>(0x025E1D30, self);
}

VERIFY(0x025E1DE4, fn_025E1DE4);
