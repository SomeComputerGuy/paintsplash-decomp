#include "paintsplash.h"

static s32 func_02601C38(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02601C38, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x5C8)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31, 0);
        gabi::call<void>(0x02609D0C, var_r31 + 8);
        gabi::call<void>(0x02608BDC, var_r31 + 0x340);
        gabi::call<void>(0x02600664, var_r31 + 0x360);
        gabi::call<void>(0x02600B60, var_r31 + 0x388);
        gabi::store<s8>(var_r31 + 0x5C4, (s8)0); gabi::store<s32>(var_r31 + 0x5C0, 0);
    }
    return var_r31;
}

VERIFY(0x02601C38, func_02601C38);
