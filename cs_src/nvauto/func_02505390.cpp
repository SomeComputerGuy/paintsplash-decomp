#include "paintsplash.h"

static void func_02505390(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02505390, void, arg0);
    s32 temp_r0;
    s32 temp_r9;
    u32 temp_r10;
    u32 temp_r11;
    s32 sp10;

    temp_r11 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4) + 0x1BC)); temp_r9 = gabi::load<s32>(arg0); temp_r0 = gabi::load<s32>(arg0 + 4);
    temp_r10 = gabi::load<u32>(gabi::load<s32>(gabi::load<s32>(temp_r11 + 0x19C) * 4 + gabi::load<s32>(temp_r11 + 0x180)) + 0x164); sp10 = gabi::load<s32>(arg0 + 8);
    gabi::store<s32>(temp_r10 + 0x60, temp_r9); gabi::store<s32>(temp_r10 + 0x64, temp_r0); gabi::store<s32>(temp_r10 + 0x68, sp10);
}

VERIFY(0x02505390, func_02505390);
