#include "paintsplash.h"

static s32 func_026B5524(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026B5524, s32, arg0);
    s32 var_r12;
    s32 var_r8;

    var_r8 = 0;
    var_r12 = gabi::load<s32>(arg0 + 0x34C);
loop_1:
    var_r12 += 1;
    gabi::store<s32>(arg0 + 0x34C, var_r12);
    if (var_r12 >= gabi::load<s32>(arg0 + 0x348)) {
        var_r12 = 0;
        gabi::store<s32>(arg0 + 0x34C, 0);
    }
    if (gabi::load<s32>(gabi::load<s32>(arg0 + 0x344) + var_r12 * 0x158 + 0x110) == 0) {
        gabi::store<s32>(arg0 + 0x570, gabi::load<s32>(arg0 + 0x570) + 1);
        return gabi::load<s32>(arg0 + 0x344) + gabi::load<s32>(arg0 + 0x34C) * 0x158;
    }
    var_r8 += 1;
    if (var_r8 >= gabi::load<s32>(arg0 + 0x348)) {
        gabi::call<s32>(0x026B8AE8);
        return 0;
    }
    goto loop_1;
}

VERIFY(0x026B5524, func_026B5524);
