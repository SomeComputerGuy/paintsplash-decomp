#include "paintsplash.h"

static void func_0267CEDC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0267CEDC, void, arg0);
    u32 temp_r11;
    u32 temp_r11_2;

    temp_r11 = (u32)(arg0 + 0xD000);
    gabi::store<s32>(temp_r11 + 0x544C, arg0);
    temp_r11_2 = temp_r11 + 0x544C;
    gabi::store<s32>(temp_r11_2 + 0x7D98, arg0);
    gabi::store<s32>(temp_r11_2 + 0x10, arg0 + 0x10208);
    gabi::store<s32>(temp_r11_2 + 8, arg0 + 0x10004);
    gabi::store<s32>(temp_r11_2 + 4, arg0 + 0xD004);
    gabi::store<s32>(temp_r11_2 + 0x14, arg0 + 0x10214);
    gabi::store<s32>(temp_r11_2 + 0xC, gabi::load<s32>(arg0 + 0xD000));
}

VERIFY(0x0267CEDC, func_0267CEDC);
