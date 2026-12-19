#include "paintsplash.h"
#include "g_globals.h"

static void func_0223E8D4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0223E8D4, void, arg0);
    f32 temp_f0;
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x58)), var_r3 == 0 == 0)) {
        temp_f0 = g_10028C50.get();
        gabi::store<s8>(var_r3 + 2, (s8)0); gabi::store<f32>(var_r3 + 0x3C, temp_f0); gabi::store<f32>(var_r3 + 0x14, temp_f0); gabi::store<f32>(var_r3 + 0x1C, temp_f0); gabi::store<f32>(var_r3 + 0x18, temp_f0); gabi::store<f32>(var_r3 + 0x2C, temp_f0); gabi::store<f32>(var_r3 + 0x44, temp_f0); gabi::store<f32>(var_r3 + 0x28, temp_f0); gabi::store<f32>(var_r3 + 0x24, temp_f0); gabi::store<f32>(var_r3 + 0x10, temp_f0); gabi::store<f32>(var_r3 + 0x34, temp_f0); gabi::store<f32>(var_r3 + 0x48, temp_f0); gabi::store<f32>(var_r3 + 0x40, temp_f0); gabi::store<f32>(var_r3 + 8, temp_f0); gabi::store<f32>(var_r3 + 0x38, temp_f0); gabi::store<f32>(var_r3 + 0x4C, temp_f0); gabi::store<s8>(var_r3 + 1, (s8)0); gabi::store<f32>(var_r3 + 0x50, temp_f0); gabi::store<s8>(var_r3, (s8)0); gabi::store<f32>(var_r3 + 0x54, temp_f0); gabi::store<s32>(var_r3 + 4, 0); gabi::store<f32>(var_r3 + 0x30, temp_f0); gabi::store<s32>(var_r3 + 0x20, 0); gabi::store<f32>(var_r3 + 0xC, temp_f0);
    }
}

VERIFY(0x0223E8D4, func_0223E8D4);
