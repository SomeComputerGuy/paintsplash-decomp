#include "paintsplash.h"

static s32 func_0217CA9C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0217CA9C, s32, arg0, arg1);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x11D8)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0217B628, var_r31, arg1);
        gabi::store<s32>(var_r31 + 4, 0x1001D664); gabi::store<s32>(var_r31 + 0xC, 0x1001D6DC);
        gabi::call<void>(0x02745FEC, var_r31 + 0x260, 5, 0x318, 0x0217D1E8);
        gabi::call<void>(0x0217C944, var_r31);
    }
    return var_r31;
}

VERIFY(0x0217CA9C, func_0217CA9C);
