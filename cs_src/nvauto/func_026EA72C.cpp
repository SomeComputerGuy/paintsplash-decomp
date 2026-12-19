#include "paintsplash.h"
#include "g_globals.h"

static void func_026EA72C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026EA72C, void, arg0);
    f32 temp_f0;
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x10)), var_r3 == 0 == 0)) {
        temp_f0 = g_100AA5D0.get();
        gabi::store<s32>(var_r3 + 8, 0); gabi::store<f32>(var_r3 + 4, temp_f0); gabi::store<s32>(var_r3 + 0xC, 0); gabi::store<f32>(var_r3, temp_f0);
    }
}

VERIFY(0x026EA72C, func_026EA72C);
