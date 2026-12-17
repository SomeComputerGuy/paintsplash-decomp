#include "paintsplash.h"

static s32 func_0223A69C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0223A69C, s32, arg0);
    s32 var_r29;
    s32 var_r30;
    u32 temp_r3;

    var_r30 = 0;
    var_r29 = 2;
loop_1:
    temp_r3 = gabi::load<u32>(arg0 + 0x40 + var_r30);
    if (temp_r3 != 0u && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x34) + 0x4C), temp_r3) == 0) {
        return 0;
    }
    var_r29 -= 1;
    var_r30 += 4;
    if (var_r29 == 0) {
        return 1;
    }
    goto loop_1;
}

VERIFY(0x0223A69C, func_0223A69C);
