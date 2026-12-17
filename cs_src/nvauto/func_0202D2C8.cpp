#include "paintsplash.h"

static void func_0202D2C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0202D2C8, void, arg0, arg1, arg2, arg3, arg4);
    s32 var_r4;
    u32 temp_r12;
    u32 temp_r11;
    u32 temp_r3;

    if (gabi::load<s32>(gabi::load<u32>(arg0 + 0xC) + 0x20F8) != 0) {
        gabi::store<s32>(arg0 + 4, gabi::load<s32>(arg0 + 4) + 1);
        if ((s32)gabi::load<u8>(arg0 + 8) == 0) {
            temp_r3 = gabi::load<u32>(arg0 + 0xC);
            temp_r11 = (u32)(gabi::load<s32>(temp_r3) + 0x40); temp_r12 = gabi::load<u32>(arg2);
            if (gabi::load<u32>(arg1) <= 0xB) {
                var_r4 = arg1 + 4;
                if (temp_r12 > 0xB) {
                    gabi::call_ptr<void>(gabi::load<u32>(temp_r11 + 4), temp_r3, var_r4, arg3, arg4, 1, gabi::load<s32>(arg2 + 4));
                    return;
                }
                gabi::call_ptr<void>(gabi::load<u32>(temp_r11 + 4), temp_r3, var_r4, arg3, arg4, 1, arg2 + 4);
                return;
            }
            var_r4 = gabi::load<s32>(arg1 + 4);
            if (temp_r12 <= 0xB) {
                gabi::call_ptr<void>(gabi::load<u32>(temp_r11 + 4), temp_r3, var_r4, arg3, arg4, 1, arg2 + 4);
                return;
            }
            gabi::call_ptr<void>(gabi::load<u32>(temp_r11 + 4), temp_r3, var_r4, arg3, arg4, 1, gabi::load<s32>(arg2 + 4));
        }
    }
}

VERIFY(0x0202D2C8, func_0202D2C8);
