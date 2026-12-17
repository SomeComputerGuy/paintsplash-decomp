#include "paintsplash.h"

static void func_0233EEF4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0233EEF4, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x14)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3 + 0x10, 0x10038E94);
    }
}

VERIFY(0x0233EEF4, func_0233EEF4);
