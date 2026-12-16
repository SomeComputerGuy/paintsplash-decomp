#include "paintsplash.h"

static void func_021632C4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021632C4, void, arg0, arg1);
    s32 var_ctr;
    u32 temp_r12;
    u32 var_r11;
    u32 var_r6;

    var_ctr = 0xA;
    var_r11 = (u32)(gabi::load<s32>(arg1 + 4) - 0x28);
    var_r6 = (u32)(arg0 + 0x28);
loop_1:
    var_r11 += 0x28;
    temp_r12 = var_r6;
    if (gabi::load<s32>(var_r11) != 0 && (u8)((u8)((gabi::load<s32>(temp_r12) | gabi::load<s32>(temp_r12 + 4)) == 0) ^ 1) != 0) {
        var_r6 += 0x28;
        gabi::store<s32>(temp_r12 + 0x14, gabi::load<s32>(var_r11 + 0x24));
        var_ctr -= 1;
        if (var_ctr == 0) {
            return;
        }
        goto loop_1;
    }
}

VERIFY(0x021632C4, func_021632C4);
