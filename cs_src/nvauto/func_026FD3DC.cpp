#include "paintsplash.h"

static void func_026FD3DC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026FD3DC, void, arg0, arg1);
    u32 temp_r11;

    gabi::store<s32>(gabi::load<u32>(arg0 + 0x18), 1);
    gabi::store<s32>(gabi::load<u32>(arg0 + 0x18) + 4, gabi::load<s32>(arg1 + 4));
    gabi::store<u8>(gabi::load<u32>(arg0 + 0x18) + 8, gabi::load<u8>(arg0 + 0x2E));
    gabi::store<s32>(gabi::load<u32>(arg0 + 0x18) + 0xC, gabi::load<s32>(arg0 + 0x30));
    gabi::store<s32>(gabi::load<u32>(arg0 + 0x18) + 0x10, gabi::load<s32>(arg0 + 0x34));
    gabi::store<s32>(gabi::load<u32>(arg0 + 0x18) + 0x14, gabi::load<s32>(arg0 + 0x30));
    gabi::store<s32>(gabi::load<u32>(arg0 + 0x18) + 0x18, gabi::load<s32>(arg0 + 0x34));
    gabi::store<s32>(gabi::load<u32>(arg0 + 0x18) + 0x1C, gabi::load<s32>(arg1 + 8));
    gabi::store<s32>(gabi::load<u32>(arg0 + 0x18) + 0x20, gabi::load<s32>(arg1 + 0xC));
    temp_r11 = gabi::load<u32>(arg0 + 0x18);
    gabi::store<s32>(temp_r11 + 0x24, gabi::load<s32>(temp_r11 + 0x20));
}

VERIFY(0x026FD3DC, func_026FD3DC);
