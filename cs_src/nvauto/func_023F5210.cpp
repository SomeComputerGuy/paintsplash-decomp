#include "paintsplash.h"

static void func_023F5210(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x023F5210, void, arg0, farg0);
    s32 var_r29;
    s32 var_r31;

    var_r31 = arg0;
    var_r29 = 3;
    do {
        gabi::call<s32>(0x023F4B98, var_r31, farg0);
        var_r29 -= 1;
        var_r31 += 0x6144C;
    } while (var_r29 != 0);
}

VERIFY(0x023F5210, func_023F5210);
