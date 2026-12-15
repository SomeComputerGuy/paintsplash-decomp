#include "paintsplash.h"

static u32 fn_0233BB08(u32 self)
{
    PAINTSPLASH_FUNC(0x0233BB08, u32, self);
    gabi::call<u32>(0x0233B698, self);
    return gabi::call<u32>(0x02343648, self + 0x208u, 0u);
}

VERIFY(0x0233BB08, fn_0233BB08);
