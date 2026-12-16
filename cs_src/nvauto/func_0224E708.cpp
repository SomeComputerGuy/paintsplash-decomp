#include "paintsplash.h"

static void func_0224E708(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0224E708, void, arg0);
    s32 var_r30;

    var_r30 = 0x10029B9C;
    if (gabi::call<s32>(0x025DDDF4) & 0x100) {
        var_r30 = 0x10029BB0;
    }
    gabi::call<s32>(0x0224CFF0, arg0, var_r30, 0);
}

VERIFY(0x0224E708, func_0224E708);
