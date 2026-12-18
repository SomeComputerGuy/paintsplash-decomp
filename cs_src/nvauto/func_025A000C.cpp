#include "paintsplash.h"

static void func_025A000C()
{
    PAINTSPLASH_FUNC(0x025A000C, void);
    u32 var_r9;
    s32 var_r7;
    s32 var_r8;
    u16 temp_r31;
    u32 var_r4;
    u32 var_r10;
    u32 var_r11;
    u32 var_r12;
    u32 var_r30;

    var_r4 = 0u; var_r11 = 0x10165B74u; var_r12 = 0x10164098u; var_r9 = 0x10165C88u; var_r30 = 0x10163F40u; var_r10 = 0x10165BB4u; var_r8 = 0; var_r7 = 8;
loop_1:
    if (gabi::load<s32>(var_r30 + 0x18) == 7) {
        temp_r31 = gabi::load<u16>(gabi::load<u32>(var_r30 + 0x38) + 0x4C);
        if (var_r4 < 0xE) {
            gabi::store<s16>(var_r9, (s16)(temp_r31 + (gabi::load<u16>(gabi::load<u32>(var_r12 + 0x38) + 0x4C) - temp_r31) / 2));
        } else {
            gabi::store<s16>(var_r9, (s16)(temp_r31 + (temp_r31 >> 1)));
        }
    }
    var_r8 += 0x158;
    var_r9 += 4;
    gabi::store<u32>(var_r11 + 8, var_r30 + 0x5C);
    var_r11 += 8;
    var_r7 -= 1;
    var_r12 += 0x158;
    gabi::store<u32>(var_r10 + 8, var_r30 + 0x7C);
    var_r10 += 8;
    var_r4 += 2;
    if (var_r7 != 0) {
        var_r30 = (u32)(var_r8 + 0x10163F40);
        goto loop_1;
    }
}

VERIFY(0x025A000C, func_025A000C);
