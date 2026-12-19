#include "paintsplash.h"
#include "g_globals.h"

static void func_023590D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023590D0, void, arg0);
    f32 temp_f0;
    f32 temp_f13;
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x38)), var_r3 == 0 == 0)) {
        temp_f13 = g_100395C8.get();
        gabi::store<f32>(var_r3 + 0x10, g_100395CC.get());
        temp_f0 = g_100395C0.get();
        gabi::store<f32>(var_r3 + 0x34, temp_f13); gabi::store<f32>(var_r3, temp_f0); gabi::store<f32>(var_r3 + 0x30, temp_f13);
        gabi::store<f32>(var_r3 + 4, g_100395C4.get());
        gabi::store<f32>(var_r3 + 0x18, temp_f0); gabi::store<f32>(var_r3 + 0x24, temp_f0); gabi::store<f32>(var_r3 + 0xC, temp_f13); gabi::store<f32>(var_r3 + 0x28, temp_f0); gabi::store<f32>(var_r3 + 0x14, temp_f13); gabi::store<f32>(var_r3 + 0x1C, temp_f0); gabi::store<f32>(var_r3 + 8, temp_f13); gabi::store<f32>(var_r3 + 0x20, temp_f0); gabi::store<f32>(var_r3 + 0x2C, temp_f13);
    }
}

VERIFY(0x023590D0, func_023590D0);
