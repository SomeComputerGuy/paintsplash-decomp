#include "paintsplash.h"

static void func_023865D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023865D0, void, arg0);
    s32 temp_r4;
    s32 var_r11;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;

    if (gabi::load<s32>(arg0 + 8) == 0) {
        temp_r4 = gabi::load<s32>(arg0 + 0xC);
        if (temp_r4 != 0) {
            temp_r3 = gabi::load<u32>(arg0 + 0x14);
            var_r11 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x1C), temp_r3, temp_r4, 0x800);
            gabi::store<s32>(arg0 + 8, var_r11);
            if (var_r11 & 0x7FF) {
                temp_r3_2 = gabi::load<u32>(arg0 + 0x14);
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x24), temp_r3_2, var_r11);
                temp_r3_3 = gabi::load<u32>(arg0 + 0x14);
                var_r11 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_3) + 0x1C), temp_r3_3, gabi::load<s32>(arg0 + 0xC) + 0x800, 0x800);
                gabi::store<s32>(arg0 + 8, var_r11);
            }
            if (var_r11 != 0) {
                gabi::call<void>(0xC00043D0, var_r11, gabi::load<s32>(arg0 + 0xC));
            }
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0) + 0x4C), arg0);
        }
    }
}

VERIFY(0x023865D0, func_023865D0);
