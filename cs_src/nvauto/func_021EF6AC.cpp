#include "paintsplash.h"
#include "g_globals.h"

static u8 func_021EF6AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021EF6AC, u8, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r8;
    u32 var_r10;
    u32 var_r11;
    u8 temp_r0;
    u8 temp_r7;
    u8 var_r12;
    u32 temp_r11;

    temp_r3 = gabi::call<s32>(0x021EF3FC, arg0);
    if (temp_r3 != 0) {
        temp_r3_2 = gabi::call<s32>(0x02414A40, (s32)g_100B5EEC.get() + 0xD0);
        var_r12 = 0u;
        if (temp_r3_2 != 0) {
            temp_r11 = gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0xC) + 0x2B8);
            temp_r8 = gabi::load<s32>(temp_r11 + 0x10);
            if (temp_r8 != 0 != 0 && temp_r11 != 0u) {
                var_r11 = (u32)(temp_r3 - 1); var_r10 = (u32)(temp_r3_2 + 0x37);
loop_5:
                var_r10 += 1;
                temp_r7 = gabi::load<u8>(var_r10);
                var_r11 += 1;
                temp_r0 = gabi::load<u8>(var_r11);
                if (temp_r7 == temp_r0) {
                    if (temp_r7 != 0) {
                        goto loop_5;
                    }
                }
                if (temp_r7 - temp_r0 == 0) {
                    var_r12 = 1u;
                }
            }
        }
        return var_r12;
    }
    return 0u;
}

VERIFY(0x021EF6AC, func_021EF6AC);
