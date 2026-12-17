#include "paintsplash.h"

static void func_02219318(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02219318, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x14)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3 + 0x10, 0x10024C64);
    }
}

VERIFY(0x02219318, func_02219318);
