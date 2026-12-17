#include "paintsplash.h"

static s32 func_022C9714(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C9714, s32, arg0, arg1);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x9D8)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0225E6D0, var_r31, arg1);
        gabi::store<s32>(var_r31 + 0x978, 0); gabi::store<s32>(var_r31 + 0x974, 0x10031C3C);
        gabi::call<void>(0x0274DF3C, var_r31 + 0x97C, 6);
        gabi::call<void>(0x0274DF3C, var_r31 + 0x994, 0x10);
    }
    return var_r31;
}

VERIFY(0x022C9714, func_022C9714);
