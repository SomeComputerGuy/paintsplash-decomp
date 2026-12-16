#include "paintsplash.h"

static void func_022300E0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022300E0, void, arg0, arg1);
    s32 var_r29;
    s32 var_r30;

    var_r29 = 3;
    var_r30 = arg0 + 0x30;
    do {
        gabi::call<s32>(0x02232ABC, var_r30, arg1);
        var_r29 -= 1;
        var_r30 += 0xE8;
    } while (var_r29 != 0);
}

VERIFY(0x022300E0, func_022300E0);
