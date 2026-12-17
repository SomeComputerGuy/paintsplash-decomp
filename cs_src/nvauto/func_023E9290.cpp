#include "paintsplash.h"

static void func_023E9290(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x023E9290, void, arg0, farg0, farg1, farg2, farg3);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x10)), var_r3 == 0 == 0)) {
        gabi::store<f32>(var_r3 + 4, farg1); gabi::store<f32>(var_r3 + 8, farg2); gabi::store<f32>(var_r3, farg0); gabi::store<f32>(var_r3 + 0xC, farg3);
    }
}

VERIFY(0x023E9290, func_023E9290);
