#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0215D9E8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0215D9E8, s32, arg0, arg1);
    f32 temp_f0;
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0xA10)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x021526D0, var_r31, arg1);
        gabi::store<s32>(var_r31 + 4, 0x1001B78C); gabi::store<s32>(var_r31 + 0x1E0, 0x1001B7FC);
        gabi::call<void>(0x02745FEC, var_r31 + 0x278, 0xC, 0x60, 0x0215EA20);
        temp_f0 = g_1001B768.get();
        gabi::store<s8>(var_r31 + 0xA08, (s8)0); gabi::store<f32>(var_r31 + 0x9F8, temp_f0); gabi::store<f32>(var_r31 + 0xA00, temp_f0); gabi::store<f32>(var_r31 + 0xA04, temp_f0); gabi::store<f32>(var_r31 + 0x9FC, temp_f0);
    }
    return var_r31;
}

VERIFY(0x0215D9E8, func_0215D9E8);
