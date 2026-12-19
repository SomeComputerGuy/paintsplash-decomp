#include "paintsplash.h"

static void func_023F4C20(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023F4C20, void, arg0, arg1, arg2);
    s32 temp_ret;
    s32 var_r12;
    u32 temp_r4;
    u32 var_ctr;
    s32 sp8;
    u32 temp_retR4;

    temp_ret = gabi::call<s32>(0x023F0F44, arg0); temp_retR4 = gabi::cpu->r[4];
    temp_r4 = temp_retR4; sp8 = temp_ret;
    if ((s32)temp_r4 > 0) {
        var_r12 = sp8; var_ctr = temp_r4;
loop_2:
        if (gabi::load<s32>(var_r12 + 0x8C) & 0x4000 && !(0xC08000 & gabi::load<s32>(var_r12 + 0x8C)) && gabi::load<s32>(var_r12) != 0) {
            gabi::store<s8>(arg1, (s8)0);
            if (gabi::load<s32>(var_r12 + 4) == 1) {
                gabi::store<s8>(arg2, (s8)0);
                return;
            }
        }
        var_r12 += 0x90;
        var_ctr -= 1;
        if (var_ctr == 0) {
        } else {
            goto loop_2;
        }
    }
}

VERIFY(0x023F4C20, func_023F4C20);
