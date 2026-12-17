#include "paintsplash.h"

static s32 func_0230BD00(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0230BD00, s32, arg0, arg1);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0xC)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0230696C, var_r31, arg1);
        gabi::store<s32>(var_r31 + 8, 0x10036250);
    }
    return var_r31;
}

VERIFY(0x0230BD00, func_0230BD00);
