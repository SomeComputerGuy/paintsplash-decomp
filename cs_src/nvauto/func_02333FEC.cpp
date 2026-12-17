#include "paintsplash.h"

static void func_02333FEC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02333FEC, void, arg0);
    s32 temp_r9;
    s32 var_r12;
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x5C)), var_r3 == 0 == 0)) {
        var_r12 = 0;
        do {
            temp_r9 = var_r12 * 4;
            var_r12 += 1;
            gabi::store<s32>(var_r3 + temp_r9, 0);
        } while (var_r12 != 0x17);
    }
}

VERIFY(0x02333FEC, func_02333FEC);
