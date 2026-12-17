#include "paintsplash.h"

static s32 func_023F4EA4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023F4EA4, s32, arg0, arg1);
    s32 var_ctr;
    s32 var_r9;
    u32 temp_r0;
    u32 temp_r12;

    temp_r0 = gabi::load<u32>(arg1); temp_r12 = arg0 + 0x6144C * (gabi::load<u32>(arg1) % 3);
    if (gabi::load<u32>(temp_r12 + 0x613E0) == temp_r0) {
        return (s32)temp_r12;
    }
    var_r9 = 0; var_ctr = 3;
loop_3:
    if (gabi::load<u32>(arg0 + var_r9 + 0x613E0) == temp_r0) {
        return arg0 + var_r9;
    }
    var_r9 += 0x6144C;
    var_ctr -= 1;
    if (var_ctr == 0) {
        return 0;
    }
    goto loop_3;
}

VERIFY(0x023F4EA4, func_023F4EA4);
