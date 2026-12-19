#include "paintsplash.h"

static s32 func_026AB948(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026AB948, s32, arg0, arg1);
    s32 temp_r9;
    s32 var_ctr;
    s32 var_r10;
    u32 var_r8;
    u32 temp_r3;

    temp_r9 = gabi::load<s32>(arg0 + 0x1E0); var_r8 = 0u;
    if (temp_r9 > 0) {
        var_ctr = temp_r9; var_r10 = 0;
loop_2:
        temp_r3 = gabi::load<u32>(arg0 + 0xC + var_r10);
        if (gabi::load<u32>(temp_r3 + 0x78) == gabi::load<u32>(arg0 + 0x1D0) && gabi::load<s32>(temp_r3 + 0x13C) != 0) {
            if (var_r8 != (u32)arg1) {
                var_r8 += 1;
                goto block_6;
            }
            return (s32)temp_r3;
        }
block_6:
        var_r10 += 4;
        var_ctr -= 1;
        if (var_ctr == 0) {
            return 0;
        }
        goto loop_2;
    }
    return 0;
}

VERIFY(0x026AB948, func_026AB948);
