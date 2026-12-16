#include "paintsplash.h"

static void func_021DF59C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x021DF59C, void, arg0, arg1, arg2, arg3);
    u32 temp_r11;

    if (gabi::load<u32>(arg0 + 0x5A54) != gabi::load<u32>(arg0 + 0x5A58)) {
        temp_r11 = gabi::load<u32>(arg0 + 0x5A58);
        gabi::store<u32>(arg0 + 0x5A58, temp_r11 + 1);
        gabi::call<s32>(0x021DF548, arg0, (s32)(gabi::load<s32>(arg0 + 0x5A50) + temp_r11 * 0x28), arg1, arg2, arg3);
    }
}

VERIFY(0x021DF59C, func_021DF59C);
