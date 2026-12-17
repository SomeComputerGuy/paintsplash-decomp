#include "paintsplash.h"

static void func_02210E14(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02210E14, void, arg0, arg1);
    s32 temp_ret;
    s32 var_ctr;
    s32 var_r10;
    u32 temp_r12;
    u32 temp_retR4;

    temp_ret = gabi::call<s32>(0x02210DE8, arg0, arg1); temp_retR4 = gabi::cpu->r[4];
    if (temp_ret == 0) {
        var_r10 = 0; var_ctr = 0x40;
loop_2:
        temp_r12 = (u32)(arg0 + var_r10);
        if (gabi::load<s16>(arg0 + var_r10) == -1) {
            gabi::store<s16>(temp_r12 + 2, (s16)1); gabi::store<s16>(temp_r12, (s16)temp_retR4);
            return;
        }
        var_r10 += 4;
        var_ctr -= 1;
        if (var_ctr == 0) {
        } else {
            goto loop_2;
        }
    }
}

VERIFY(0x02210E14, func_02210E14);
