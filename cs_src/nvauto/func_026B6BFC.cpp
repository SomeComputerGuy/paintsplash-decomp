#include "paintsplash.h"

static void func_026B6BFC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026B6BFC, void, arg0);
    u32 var_r31;
    s32 var_r30;

    var_r31 = (u32)(arg0 + 0x87C); var_r30 = 3;
    do {
        var_r31 += 4;
        gabi::call<void>(0x026B7634, gabi::load<s32>(var_r31));
        var_r30 -= 1;
    } while (var_r30 != 0);
}

VERIFY(0x026B6BFC, func_026B6BFC);
