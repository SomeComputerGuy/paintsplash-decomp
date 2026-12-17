#include "paintsplash.h"

static void func_0238212C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0238212C, void, arg0, arg1);
    s32 temp_r9;
    s32 var_r3;

    var_r3 = gabi::call<s32>(0x02413E40, 0x140, 4, 0x6C697665);
    if (var_r3 != 0) {
        var_r3 = gabi::call<s32>(0x0237BCE0, var_r3, arg0, arg1);
    }
    temp_r9 = gabi::load<s32>(arg0 + 0x3C);
    gabi::store<s32>(var_r3 + temp_r9, 0);
    gabi::store<s32>(var_r3 + temp_r9 + 4, 0);
    if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x30)) == 0) {
        gabi::store<s32>(arg0 + 0x34, var_r3);
        gabi::store<s32>(arg0 + 0x38, var_r3);
        return;
    }
    gabi::store<s32>(gabi::load<s32>(arg0 + 0x38) + gabi::load<s32>(arg0 + 0x3C) + 4, var_r3);
    gabi::store<s32>(var_r3 + gabi::load<s32>(arg0 + 0x3C), gabi::load<s32>(gabi::load<u32>(arg0 + 0x30)));
    gabi::store<s32>(arg0 + 0x38, var_r3);
}

VERIFY(0x0238212C, func_0238212C);
