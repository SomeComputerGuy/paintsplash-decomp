#include "paintsplash.h"

static void func_0272A734(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0272A734, void, arg0);
    u32 temp_r10;

    temp_r10 = gabi::load<u32>(arg0 + 0x30);
    gabi::store<s32>(temp_r10, 0x6D766864);
    gabi::store<s32>(temp_r10 + 0x30, 0x66726565);
    gabi::store<s32>(temp_r10 + 0xC, 0x6D766578);
    gabi::store<s32>(temp_r10 + 8, arg0 + 0x58);
    gabi::store<s32>(temp_r10 + 0x14, 0);
    gabi::store<s32>(temp_r10 + 0x20, 0);
    gabi::store<s32>(temp_r10 + 0x38, 0);
    gabi::store<s32>(temp_r10 + 0x2C, 0);
    gabi::store<s32>(temp_r10 + 0x18, 0x75647461);
    gabi::store<s32>(temp_r10 + 0x24, 0x64726D20);
}

VERIFY(0x0272A734, func_0272A734);
