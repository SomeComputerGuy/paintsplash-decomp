#include "paintsplash.h"

static s32 func_0235BAF8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0235BAF8, s32, arg0);
    s32 temp_r10;
    s32 temp_r11;
    s32 var_r0;
    u32 temp_r6;
    u32 temp_r8;
    u32 var_r5;
    u8 temp_r9;
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg0 + 0x108);
    if (temp_r12 == 0u) {
        var_r5 = (u32)(arg0 + 0xFC);
        if (gabi::load<s32>(arg0 + 0x10C) != 0) {
            goto block_7;
        }
    } else {
        temp_r8 = gabi::load<u32>(temp_r12 + 0xE0); temp_r9 = gabi::load<u8>(arg0 + 0xFC); var_r0 = 1;
        if (gabi::load<u32>(arg0 + 0xE4) == temp_r8 && gabi::load<u32>(arg0 + 0xE8) == gabi::load<u32>(temp_r12 + 0xE4)) {
            var_r0 = 0;
        }
        gabi::store<u32>(arg0 + 0xE4, temp_r8);
        temp_r11 = gabi::load<s32>(arg0 + 0x10C);
        gabi::store<u32>(arg0 + 0xE8, gabi::load<u32>(temp_r12 + 0xE4));
        gabi::store<u8>(arg0 + 0xFC, (u8)(temp_r9 | var_r0)); var_r5 = (u32)(arg0 + 0xFC);
        if (temp_r11 != 0) {
block_7:
            temp_r10 = gabi::load<s32>(gabi::load<u32>(arg0 + 0x108) + 0xEC);
            temp_r6 = (u32)(gabi::load<s32>(arg0 + 0x100) ^ temp_r10);
            gabi::store<s32>(arg0 + 0x100, temp_r10);
            gabi::store<u8>(var_r5, gabi::load<u8>(var_r5) | temp_r6 != 0);
        }
    }
    if ((s32)gabi::load<u8>(var_r5) != 0) {
        gabi::call<void>(0x0235B62C, arg0);
        return 1;
    }
    return 0;
}

VERIFY(0x0235BAF8, func_0235BAF8);
