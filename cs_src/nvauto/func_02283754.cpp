#include "paintsplash.h"

static void func_02283754(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02283754, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x10)), var_r3 == 0 == 0)) {
        gabi::store<s8>(var_r3 + 1, (s8)0); gabi::store<s8>(var_r3 + 2, (s8)1); gabi::store<s8>(var_r3, (s8)0);
    }
}

VERIFY(0x02283754, func_02283754);
