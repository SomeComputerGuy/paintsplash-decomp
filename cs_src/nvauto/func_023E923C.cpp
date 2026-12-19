#include "paintsplash.h"
#include "g_globals.h"

static void func_023E923C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023E923C, void, arg0);
    f32 temp_f13;
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x10)), var_r3 == 0 == 0)) {
        temp_f13 = g_100412E0.get();
        gabi::store<f32>(var_r3 + 8, temp_f13);
        gabi::store<f32>(var_r3 + 0xC, g_100412F4.get());
        gabi::store<f32>(var_r3 + 4, temp_f13); gabi::store<f32>(var_r3, temp_f13);
    }
}

VERIFY(0x023E923C, func_023E923C);
