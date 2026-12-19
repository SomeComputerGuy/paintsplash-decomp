#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0239A5D0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0239A5D0, s32, arg0, arg1, arg2);
    f32 temp_f1;
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x38)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0237776C, var_r31, arg1);
        gabi::store<s32>(var_r31 + 0x10, arg2); gabi::store<s32>(var_r31 + 0x24, 0x1003EB4C); gabi::store<s8>(var_r31 + 0x34, (s8)0);
        gabi::call<void>(0xC0004F38, var_r31 + 0x28, 1, 1);
        temp_f1 = g_1003EB48.get();
        gabi::call<void>(0xC0004F50, var_r31 + 0x28, temp_f1, temp_f1, temp_f1);
        gabi::call<void>(0xC0004F60, var_r31 + 0x28, 0, 1);
    }
    return var_r31;
}

VERIFY(0x0239A5D0, func_0239A5D0);
