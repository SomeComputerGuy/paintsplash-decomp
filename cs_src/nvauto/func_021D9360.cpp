#include "paintsplash.h"

static void func_021D9360(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021D9360, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x3C)), var_r3 == 0 == 0)) {
        gabi::store<s8>(var_r3, (s8)0); gabi::store<s16>(var_r3 + 4, (s16)-2);
    }
}

VERIFY(0x021D9360, func_021D9360);
