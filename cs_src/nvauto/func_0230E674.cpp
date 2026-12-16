#include "paintsplash.h"

static void func_0230E674(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230E674, void, arg0);
    gabi::call<s32>(0x0230D20C, arg0);
    if (gabi::load<s32>(gabi::call<s32>(0x02306A78, arg0) + 0x8918) == 3) {
        gabi::store<s32>(gabi::call<s32>(0x02306A78, arg0) + 0x8918, 8);
    }
}

VERIFY(0x0230E674, func_0230E674);
