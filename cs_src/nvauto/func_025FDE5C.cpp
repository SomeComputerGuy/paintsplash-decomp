#include "paintsplash.h"

static s32 func_025FDE5C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025FDE5C, s32, arg0, arg1);
    s32 var_r31;
    u32 var_r12;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x20)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x020004B0, var_r31, 0, 0);
        var_r12 = (u32)(arg1 - 1);
        do {
            var_r12 += 1;
        } while ((s32)gabi::load<u8>(var_r12) != 0);
        gabi::call<void>(0x020009DC, var_r31, arg1, (s32)(var_r12 - arg1));
    }
    return var_r31;
}

VERIFY(0x025FDE5C, func_025FDE5C);
