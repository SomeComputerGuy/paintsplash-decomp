#include "paintsplash.h"

static void func_0230D324(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230D324, void, arg0);
    gabi::call<s32>(0x02379F4C, gabi::load<s32>(gabi::call<s32>(0x02306A78, arg0) + 0xC));
}

VERIFY(0x0230D324, func_0230D324);
