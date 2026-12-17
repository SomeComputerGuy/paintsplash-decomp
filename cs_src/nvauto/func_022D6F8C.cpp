#include "paintsplash.h"

static void func_022D6F8C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022D6F8C, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 8)), var_r3 == 0 == 0)) {
        gabi::store<s8>(var_r3, (s8)0); gabi::store<s32>(var_r3 + 4, 0); gabi::store<s8>(var_r3 + 1, (s8)0);
    }
}

VERIFY(0x022D6F8C, func_022D6F8C);
