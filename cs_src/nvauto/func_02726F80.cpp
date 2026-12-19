#include "paintsplash.h"

static void func_02726F80(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02726F80, void, arg0, arg1, arg2);
    s32 temp_cr0_eq;
    s32 temp_cr0_eq_2;
    s32 temp_cr0_eq_3;
    u32 temp_r10;
    u32 temp_r11;
    u32 temp_r12;

    if (arg1 == 1) {
        temp_r11 = gabi::load<u32>(arg0 + 0xC) + arg2;
        temp_cr0_eq = temp_r11 == gabi::load<u32>(arg0 + 0x3C);
        gabi::store<u32>(arg0 + 0xC, temp_r11);
        if (temp_cr0_eq != 0) {
            gabi::store<u32>(arg0 + 0xC, 0u);
        }
    } else if (arg1 == 2) {
        temp_r12 = gabi::load<u32>(arg0 + 0x10) + arg2;
        temp_cr0_eq_2 = temp_r12 == gabi::load<u32>(arg0 + 0x40);
        gabi::store<u32>(arg0 + 0x10, temp_r12);
        if (temp_cr0_eq_2 != 0) {
            gabi::store<u32>(arg0 + 0x10, 0u);
        }
    } else if (arg1 == 3) {
        temp_r10 = gabi::load<u32>(arg0 + 0x14) + arg2;
        temp_cr0_eq_3 = temp_r10 == gabi::load<u32>(arg0 + 0x44);
        gabi::store<u32>(arg0 + 0x14, temp_r10);
        if (temp_cr0_eq_3 != 0) {
            gabi::store<u32>(arg0 + 0x14, 0u);
        }
    }
}

VERIFY(0x02726F80, func_02726F80);
