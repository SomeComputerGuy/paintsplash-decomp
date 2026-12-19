#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02309ADC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02309ADC, s32, arg0, arg1);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x14)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0230696C, var_r31, arg1);
        gabi::store<s32>(var_r31 + 0xC, 0);
        gabi::store<f32>(var_r31 + 0x10, g_10035F2C.get());
        gabi::store<s32>(var_r31 + 8, 0x10035F38);
    }
    return var_r31;
}

VERIFY(0x02309ADC, func_02309ADC);
