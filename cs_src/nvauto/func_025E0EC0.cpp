#include "paintsplash.h"

static void func_025E0EC0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025E0EC0, void, arg0, arg1, arg2);
    u32 temp_r10;
    u32 temp_r11;
    u32 temp_r12;

    temp_r11 = gabi::load<u32>(arg1 + 0x20);
    if (temp_r11 != 0u) {
        if (gabi::load<u32>(temp_r11 + 0x24) == (u32)arg1) {
            gabi::store<u32>(temp_r11 + 0x24, gabi::load<u32>(arg1 + 0x28));
        }
        if (gabi::load<u32>(gabi::load<u32>(arg1 + 0x20) + 0x30) == (u32)arg1) {
            gabi::store<u32>(gabi::load<u32>(arg1 + 0x20) + 0x30, gabi::load<u32>(arg1 + 0x2C));
        }
    }
    temp_r12 = gabi::load<u32>(arg1 + 0x2C);
    if ((s32)temp_r12 != 0) {
        gabi::store<u32>(temp_r12 + 0x28, gabi::load<u32>(arg1 + 0x28));
    }
    temp_r10 = gabi::load<u32>(arg1 + 0x28);
    if ((s32)temp_r10 != 0) {
        gabi::store<u32>(temp_r10 + 0x2C, gabi::load<u32>(arg1 + 0x2C));
    }
    gabi::store<u32>(arg1 + 0x20, (u32)arg2);
    if (arg2 != 0) {
        if (gabi::load<s32>(arg2 + 0x24) == 0) {
            gabi::store<s32>(arg2 + 0x30, arg1);
            gabi::store<s32>(arg2 + 0x24, arg1);
            return;
        }
        gabi::store<s32>(gabi::load<s32>(arg2 + 0x30) + 0x28, arg1);
        gabi::store<u32>(arg1 + 0x2C, (u32)gabi::load<s32>(arg2 + 0x30));
        gabi::store<s32>(arg2 + 0x30, arg1);
        return;
    }
    gabi::store<u32>(arg1 + 0x28, 0u);
    gabi::store<u32>(arg1 + 0x2C, 0u);
}

VERIFY(0x025E0EC0, func_025E0EC0);
