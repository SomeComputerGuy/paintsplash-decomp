#include "paintsplash.h"

static void func_0260B460(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260B460, void, arg0);
    s32 temp_r4;

    gabi::call<s32>(0x0262F958, gabi::load<s32>(arg0 + 0x48));
    gabi::call<s32>(0x0242660C, gabi::load<s32>(arg0 + 0x4C));
    temp_r4 = gabi::load<s32>(arg0 + 0x44);
    if (temp_r4 != 0) {
        gabi::call<s32>(0x0262E920, gabi::load<s32>(0x100B5F74u), temp_r4);
        gabi::store<s32>(arg0 + 0x44, 0);
    }
}

VERIFY(0x0260B460, func_0260B460);
