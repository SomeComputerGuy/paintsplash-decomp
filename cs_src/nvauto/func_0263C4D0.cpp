#include "paintsplash.h"

static void func_0263C4D0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0263C4D0, void, arg0, arg1);
    s32 var_r30;
    u32 var_r31;

    var_r30 = 0;
    if (gabi::load<s32>(arg0 + 0x80) > 0) {
        var_r31 = (u32)(arg0 - 4);
        do {
            var_r31 += 4;
            gabi::call<void>(0x02661D4C, arg1, gabi::load<s32>(gabi::load<u32>(var_r31) + 0x1C) + 9);
            var_r30 += 1;
        } while (var_r30 < gabi::load<s32>(arg0 + 0x80));
    }
}

VERIFY(0x0263C4D0, func_0263C4D0);
