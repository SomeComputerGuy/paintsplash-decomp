#include "paintsplash.h"

static s32 func_02402A48(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02402A48, s32, arg0, arg1);
    s32 temp_r12;
    s32 temp_r8;
    s32 var_ctr;
    s32 var_r10;
    s32 var_r6;

    temp_r8 = gabi::load<s32>(arg0 + 0x98C); var_r6 = 0;
    if (temp_r8 > 0) {
        var_ctr = temp_r8; temp_r12 = gabi::load<s32>(arg0 + 0x984); var_r10 = 0;
loop_2:
        if (gabi::load<u32>(temp_r12 + var_r6 * 0xC + 4) == (u32)arg1) {
            return temp_r12 + var_r10;
        }
        var_r10 += 0xC;
        var_r6 += 1;
        var_ctr -= 1;
        if (var_ctr == 0) {
            return 0;
        }
        goto loop_2;
    }
    return 0;
}

VERIFY(0x02402A48, func_02402A48);
