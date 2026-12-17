#include "paintsplash.h"

static void func_022B0618(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B0618, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0xC)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3 + 4, 0); gabi::store<s32>(var_r3, 0);
    }
}

VERIFY(0x022B0618, func_022B0618);
