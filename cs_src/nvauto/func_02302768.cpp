#include "paintsplash.h"
#include "g_globals.h"

static void func_02302768(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02302768, void, arg0);
    f32 temp_f0;
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x20)), var_r3 == 0 == 0)) {
        temp_f0 = g_100354D8.get();
        gabi::store<s8>(var_r3 + 0x1C, (s8)1); gabi::store<f32>(var_r3 + 8, temp_f0); gabi::store<s32>(var_r3 + 0xC, -1); gabi::store<f32>(var_r3 + 0x18, temp_f0); gabi::store<s8>(var_r3 + 0x1D, (s8)0); gabi::store<s8>(var_r3 + 0x1F, (s8)0); gabi::store<f32>(var_r3, temp_f0); gabi::store<f32>(var_r3 + 0x14, temp_f0); gabi::store<f32>(var_r3 + 4, temp_f0); gabi::store<f32>(var_r3 + 0x10, temp_f0); gabi::store<s8>(var_r3 + 0x1E, (s8)0);
    }
}

VERIFY(0x02302768, func_02302768);
