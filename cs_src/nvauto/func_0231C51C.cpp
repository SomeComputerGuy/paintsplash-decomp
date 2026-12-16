#include "paintsplash.h"

static void func_0231C51C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0231C51C, void, arg0, arg1);
    s32 var_r31;

    var_r31 = 0;
    gabi::store<s32>(arg0 + 0xCE4, arg1);
    if (gabi::call<s32>(0x0225C8F0, arg0) != 0) {
        var_r31 = 3;
    }
    gabi::store<s32>(arg0 + 0xCEC, var_r31);
}

VERIFY(0x0231C51C, func_0231C51C);
