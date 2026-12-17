#include "paintsplash.h"

static void func_021B7B18(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021B7B18, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 3)), var_r3 == 0 == 0)) {
        gabi::store<s8>(var_r3, (s8)0); gabi::store<s8>(var_r3 + 2, (s8)0); gabi::store<s8>(var_r3 + 1, (s8)0);
    }
}

VERIFY(0x021B7B18, func_021B7B18);
