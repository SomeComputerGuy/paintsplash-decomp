#include "paintsplash.h"

static void func_023EC678(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023EC678, void, arg0, arg1);
    s32 temp_r11;
    u32 temp_r12;

    if (gabi::load<u32>(arg0 + 4) != 0u && gabi::load<u8>(arg0 + 0x23) != (u32)arg1) {
        temp_r12 = gabi::load<u32>(arg0 + 4);
        gabi::store<u8>(arg0 + 0x23, (u8)arg1);
        temp_r11 = gabi::load<s32>(temp_r12 + 0x88);
        if (arg1 != 0) {
            gabi::store<s32>(temp_r12 + 0x88, temp_r11 + 1);
            return;
        }
        if (temp_r11 > 0) {
            gabi::store<s32>(temp_r12 + 0x88, temp_r11 - 1);
        }
    }
}

VERIFY(0x023EC678, func_023EC678);
