#include "paintsplash.h"
#include "g_globals.h"

static void func_0266D2F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0266D2F4, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x18)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3 + 4, -1); gabi::store<s32>(var_r3, 0x28); gabi::store<s8>(var_r3 + 8, (s8)0); gabi::store<s32>(var_r3 + 0x10, -1);
        gabi::store<f32>(var_r3 + 0x14, g_10095594.get());
        gabi::store<s32>(var_r3 + 0xC, -1);
    }
}

VERIFY(0x0266D2F4, func_0266D2F4);
