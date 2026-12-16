#include "paintsplash.h"

static void func_0242F938(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0242F938, void, arg0);
    s32 temp_r4;

    gabi::call<s32>(0x0242660C, arg0 + 0x18);
    gabi::call<s32>(0x0262F958, arg0 + 0x2D0);
    temp_r4 = gabi::load<s32>(arg0 + 0x2C8);
    if (temp_r4 != 0) {
        gabi::call<s32>(0x0262E920, gabi::load<s32>(0x100B5F74u), temp_r4);
        gabi::store<s32>(arg0 + 0x2C8, 0);
    }
    gabi::call<s32>(0x0217D274, arg0 + 0x440);
}

VERIFY(0x0242F938, func_0242F938);
