#include "paintsplash.h"

static void func_0221140C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0221140C, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x144)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3 + 0x40, 0);
    }
}

VERIFY(0x0221140C, func_0221140C);
