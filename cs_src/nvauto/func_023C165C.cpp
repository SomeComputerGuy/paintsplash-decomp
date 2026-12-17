#include "paintsplash.h"

static s32 func_023C165C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023C165C, s32, arg0, arg1);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0xC)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31 + 8, arg1); gabi::store<s32>(var_r31 + 4, 0); gabi::store<s32>(var_r31, 0);
        gabi::call<void>(0x023C1450, var_r31, arg1, 0, 0);
    }
    return var_r31;
}

VERIFY(0x023C165C, func_023C165C);
