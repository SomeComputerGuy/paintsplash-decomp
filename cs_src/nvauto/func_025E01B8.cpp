#include "paintsplash.h"

static void func_025E01B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025E01B8, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x170C)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3 + 0x1700, 0);
    }
}

VERIFY(0x025E01B8, func_025E01B8);
