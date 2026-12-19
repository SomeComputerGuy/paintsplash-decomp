#include "paintsplash.h"
#include "g_globals.h"

static u32 func_022B24D4()
{
    PAINTSPLASH_FUNC(0x022B24D4, u32);
    s32 var_r3;
    u32 temp_r10;
    u32 var_r11;
    u32 var_r12;
    u8 temp_r0;
    u8 temp_r10_2;
    u32 temp_r3;
    u32 var_r3_2;

    var_r3 = gabi::call<s32>(0x022CB5E8, gabi::call<s32>(0x022D43D4, (s32)g_100B5EF8.get()));
    if ((u32)var_r3 > 2) {
        if ((u32)var_r3 != 4) {
            if ((u32)var_r3 >= 6 && (u32)var_r3 <= 0xA) {
                goto block_4;
            }
            return (u32)var_r3;
        }
        var_r3 = 0x26;
        return (u32)var_r3;
    }
block_4:
    temp_r3 = (u32)gabi::call<s32>(0x022D43D4, (s32)g_100B5EF8.get());
    var_r3_2 = 0u;
    if ((s32)gabi::load<u8>(temp_r3 + 0x40) != 0) {
        var_r3_2 = temp_r3 + 0x40;
    }
    temp_r10 = gabi::load<u32>(gabi::call<s32>(0x022076F0, (s32)var_r3_2) + 8);
    if ((s32)gabi::load<u8>(temp_r10) != 0) {
        var_r12 = (u32)((s32)g_100B5F54.get() - 1);
        var_r11 = temp_r10 - 1;
loop_8:
        var_r11 += 1;
        temp_r0 = gabi::load<u8>(var_r11);
        var_r12 += 1;
        temp_r10_2 = gabi::load<u8>(var_r12);
        if (temp_r0 == temp_r10_2) {
            if (temp_r0 != 0) {
                goto loop_8;
            }
        }
        if (temp_r0 - temp_r10_2 == 0) {
            return 0x13u;
        }
        goto block_12;
    }
block_12:
    return 0x14u;
}

VERIFY(0x022B24D4, func_022B24D4);
