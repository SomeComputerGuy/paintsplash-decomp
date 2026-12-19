#include "paintsplash.h"
#include "g_globals.h"

static s32 func_023C7638(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023C7638, s32, arg0, arg1, arg2);
    f32 temp_f0;
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x20)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0237E99C, var_r31, arg1, arg2);
        temp_f0 = g_10040A5C.get();
        gabi::store<s32>(var_r31 + 0x10, 0x10040A60); gabi::store<f32>(var_r31 + 0x1C, temp_f0); gabi::store<f32>(var_r31 + 0x18, temp_f0);
    }
    return var_r31;
}

VERIFY(0x023C7638, func_023C7638);
