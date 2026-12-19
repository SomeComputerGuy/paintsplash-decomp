#include "paintsplash.h"

static void func_0242EAE8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0242EAE8, void, arg0);
    s32 temp_r12;
    u32 temp_r12_2;
    u32 var_r11;

    if (gabi::load<s32>(arg0 + 0x10) != 0) {
        var_r11 = gabi::load<u32>(arg0 + 0xC) + 1; temp_r12 = gabi::load<s32>(arg0 + 0x10);
        if ((u32)(gabi::load<s32>(arg0 + 8) * 2) <= var_r11) {
            var_r11 = 0u;
        }
        gabi::store<u32>(arg0 + 0xC, var_r11); temp_r12_2 = (u32)(temp_r12 - 1);
        gabi::store<s32>(arg0 + 0x10, (s32)temp_r12_2);
        if (temp_r12_2 == 0) {
            gabi::store<u32>(arg0 + 0xC, 0u);
        }
    }
}

VERIFY(0x0242EAE8, func_0242EAE8);
