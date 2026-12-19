#include "paintsplash.h"
#include "g_globals.h"

static u32 applyNegativeValue_02322540(u32 unusedArg3, s32 value, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02322540, u32, unusedArg3, value, arg5);
    if (value > 0)
        gabi::call<void>(0x0231F738, unusedArg3, 0u - (u32)value, arg5);
    return gabi::load<u32>(g_100B5F54.get() + 0xF4u);
}

VERIFY(0x02322540, applyNegativeValue_02322540);
