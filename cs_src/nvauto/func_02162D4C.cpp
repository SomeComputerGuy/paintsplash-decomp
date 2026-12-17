#include "paintsplash.h"

static void func_02162D4C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02162D4C, void, arg0, arg1, arg2);
    s32 var_r29;
    s32 var_r30;

    gabi::call<s32>(0x02162B8C, arg0, arg1, arg2);
    if (gabi::load<s32>(arg0 + gabi::load<s32>(arg0 + 0x57CC) * 0x28 + 0x38) != 0) {
        var_r30 = 0x43;
        var_r29 = 0;
        do {
            gabi::call<s32>(0x02160068, arg0, var_r29, 1);
            var_r30 -= 1;
            var_r29 += 1;
        } while (var_r30 != 0);
    }
}

VERIFY(0x02162D4C, func_02162D4C);
