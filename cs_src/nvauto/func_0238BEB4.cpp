#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0238BEB4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0238BEB4, s32, arg0, arg1, arg2);
    f32 temp_f1;
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x34)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0237776C, var_r31, arg1);
        gabi::store<s32>(var_r31 + 0x10, arg2); gabi::store<s32>(var_r31 + 0x24, 0x1003D40C); gabi::store<s32>(var_r31 + 0x20, 0);
        gabi::call<void>(0xC0004F38, var_r31 + 0x28, 1, 1);
        temp_f1 = g_1003D408.get();
        gabi::call<void>(0xC0004F50, var_r31 + 0x28, temp_f1, temp_f1, temp_f1);
        gabi::call<void>(0xC0004F60, var_r31 + 0x28, 0, 1);
    }
    return var_r31;
}

VERIFY(0x0238BEB4, func_0238BEB4);
