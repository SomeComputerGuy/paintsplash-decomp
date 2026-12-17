#include "paintsplash.h"

static void func_02379F88(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02379F88, void, arg0, arg1);
    s32 temp_r11;
    s32 temp_r12;

    if ((s32)gabi::load<u8>(arg1 + 0x15) != 0) {
        temp_r12 = gabi::load<s32>(arg0 + 0x58);
        gabi::store<s32>(arg1 + temp_r12, 0);
        gabi::store<s32>(arg1 + temp_r12 + 4, 0);
        if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x4C)) == 0) {
            gabi::store<s32>(arg0 + 0x54, arg1);
            gabi::store<s32>(arg0 + 0x50, arg1);
            return;
        }
        gabi::store<s32>(gabi::load<s32>(arg0 + 0x54) + gabi::load<s32>(arg0 + 0x58) + 4, arg1);
        gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x58), gabi::load<s32>(gabi::load<u32>(arg0 + 0x4C)));
        gabi::store<s32>(arg0 + 0x54, arg1);
        return;
    }
    temp_r11 = gabi::load<s32>(arg0 + 0x44);
    gabi::store<s32>(arg1 + temp_r11, 0);
    gabi::store<s32>(arg1 + temp_r11 + 4, 0);
    if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x38)) == 0) {
        gabi::store<s32>(arg0 + 0x40, arg1);
        gabi::store<s32>(arg0 + 0x3C, arg1);
        return;
    }
    gabi::store<s32>(gabi::load<s32>(arg0 + 0x40) + gabi::load<s32>(arg0 + 0x44) + 4, arg1);
    gabi::store<s32>(arg1 + gabi::load<s32>(arg0 + 0x44), gabi::load<s32>(gabi::load<u32>(arg0 + 0x38)));
    gabi::store<s32>(arg0 + 0x40, arg1);
}

VERIFY(0x02379F88, func_02379F88);
