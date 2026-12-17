#include "paintsplash.h"

static void func_02415358(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02415358, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x28)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3 + 0x20, 0); gabi::store<s32>(var_r3 + 0x1C, -1); gabi::store<s32>(var_r3 + 0x24, 0); gabi::store<s8>(var_r3, (s8)0);
    }
}

VERIFY(0x02415358, func_02415358);
