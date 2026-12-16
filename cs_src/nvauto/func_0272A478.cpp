#include "paintsplash.h"

static void func_0272A478(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0272A478, void, arg0);
    u32 temp_r10;

    temp_r10 = gabi::load<u32>(arg0 + 0x30);
    gabi::store<s32>(temp_r10, 0x766D6864);
    gabi::store<s32>(temp_r10 + 0x2C, 0);
    gabi::store<s32>(temp_r10 + 0x38, arg0 + 0x48);
    gabi::store<s32>(temp_r10 + 0x20, 0);
    gabi::store<s32>(temp_r10 + 0x14, 0);
    gabi::store<s32>(temp_r10 + 8, 0);
    gabi::store<s32>(temp_r10 + 0xC, 0x736D6864);
    gabi::store<s32>(temp_r10 + 0x24, 0x64696E66);
    gabi::store<s32>(temp_r10 + 0x18, 0x6E6D6864);
    gabi::store<s32>(temp_r10 + 0x30, 0x7374626C);
}

VERIFY(0x0272A478, func_0272A478);
