#include "paintsplash.h"

static void func_0204BBF4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0204BBF4, void, arg0, arg1);
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r12;
    u32 temp_r12_2;

    temp_r11 = gabi::load<u32>(arg0 + 0x2C); temp_r12 = gabi::load<u32>(arg0 + 0x30);
    if ((u32)arg1 == temp_r11) {
        gabi::store<u32>(arg0 + 0x2C, (u32)gabi::load<s32>(temp_r11));
    }
    if ((u32)arg1 == temp_r12) {
        gabi::store<u32>(arg0 + 0x30, gabi::load<u32>(temp_r12 + 4));
    }
    temp_r11_2 = gabi::load<u32>(arg1 + 4);
    if (temp_r11_2 != 0u) {
        gabi::store<u32>(temp_r11_2, gabi::load<u32>(arg1));
    }
    temp_r12_2 = gabi::load<u32>(arg1);
    if (temp_r12_2 != 0u) {
        gabi::store<u32>(temp_r12_2 + 4, gabi::load<u32>(arg1 + 4));
    }
    gabi::store<u32>(arg1, 0u); gabi::store<u32>(arg1 + 4, 0u);
}

VERIFY(0x0204BBF4, func_0204BBF4);
