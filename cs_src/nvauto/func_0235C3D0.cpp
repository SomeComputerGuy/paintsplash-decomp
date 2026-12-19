#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0235C3D0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0235C3D0, s32, arg0, arg1);
    f32 temp_f12;
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x28)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0235C158, var_r31, arg1);
        temp_f12 = g_10039A38.get();
        gabi::store<s32>(var_r31 + 0x24, 0x10039B74); gabi::store<s32>(var_r31 + 0x10, 0x10039B7C); gabi::store<s8>(var_r31 + 0xC, (s8)0);
        gabi::store<f32>(var_r31 + 0x20, g_10039B5C.get());
        gabi::store<f32>(var_r31 + 0x1C, g_10039B58.get());
        gabi::store<f32>(var_r31 + 8, temp_f12); gabi::store<f32>(var_r31, temp_f12); gabi::store<f32>(var_r31 + 4, temp_f12);
    }
    return var_r31;
}

VERIFY(0x0235C3D0, func_0235C3D0);
