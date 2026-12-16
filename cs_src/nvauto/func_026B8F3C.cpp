#include "paintsplash.h"

static void func_026B8F3C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026B8F3C, void, arg0);
    s32 temp_r12;
    s32 temp_r12_2;
    s32 temp_r12_3;
    u32 temp_r11;
    u32 temp_r11_2;

    temp_r12 = gabi::load<s32>(arg0);
    if (gabi::load<s32>(arg0 + 0x34) != 0) {
        if (temp_r12 == 2) {
            gabi::store<s32>(arg0, 0);
            gabi::store<s32>(arg0 + 0x14, gabi::load<s32>(arg0 + 8));
            return;
        }
        temp_r12_2 = temp_r12 + 1;
        temp_r11 = (u32)(arg0 + temp_r12_2 * 4);
        gabi::store<s32>(arg0, temp_r12_2);
        gabi::store<s32>(temp_r11 + 0x14, gabi::load<s32>(temp_r11 + 8));
        return;
    }
    temp_r12_3 = 1 - temp_r12;
    temp_r11_2 = (u32)(arg0 + temp_r12_3 * 4);
    gabi::store<s32>(arg0, temp_r12_3);
    gabi::store<s32>(temp_r11_2 + 0x14, gabi::load<s32>(temp_r11_2 + 8));
}

VERIFY(0x026B8F3C, func_026B8F3C);
