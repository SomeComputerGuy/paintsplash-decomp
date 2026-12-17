#include "paintsplash.h"

static void func_022A7360(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A7360, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x10)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3, 0); gabi::store<s32>(var_r3 + 0xC, 0x1002D54C); gabi::store<s8>(var_r3 + 8, (s8)0); gabi::store<s8>(var_r3 + 9, (s8)0); gabi::store<s32>(var_r3 + 4, 0);
    }
}

VERIFY(0x022A7360, func_022A7360);
