#include "paintsplash.h"

static void func_024BA45C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024BA45C, void, arg0, arg1, arg2);
    u32 temp_r3;
    u32 var_r31;

    if ((gabi::load<s32>(arg0) | gabi::load<s32>(arg0 + 4)) != 0 && gabi::call<s32>(0x02414A40, arg0) != 0) {
        temp_r3 = (u32)gabi::call<s32>(0x02134D2C, gabi::call<s32>(0x02414A40, arg0));
        var_r31 = gabi::load<u32>(temp_r3 + 0x790);
        if (var_r31 == 0u) {
            var_r31 = temp_r3 + 0x558;
        }
        gabi::call<s32>(0x021D7930, gabi::call<s32>(0x0211E564, arg1), (s32)var_r31, 0, arg2);
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    }
}

VERIFY(0x024BA45C, func_024BA45C);
