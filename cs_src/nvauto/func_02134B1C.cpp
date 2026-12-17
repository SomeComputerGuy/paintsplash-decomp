#include "paintsplash.h"

static void func_02134B1C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02134B1C, void, arg0, arg1);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 8)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3, arg1); gabi::store<s32>(var_r3 + 4, 0x10017C8C);
    }
}

VERIFY(0x02134B1C, func_02134B1C);
