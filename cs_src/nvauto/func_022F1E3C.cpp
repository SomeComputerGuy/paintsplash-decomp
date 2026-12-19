#include "paintsplash.h"
#include "g_globals.h"

static s32 func_022F1E3C(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x022F1E3C, s32, arg0, farg0, farg1, farg2, farg3);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x54)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x022F7DDC, var_r31, farg0, farg1, farg2, farg3);
        gabi::store<s32>(var_r31 + 0x4C, 0);
        gabi::store<f32>(var_r31 + 0x50, g_10034870.get());
        gabi::store<s32>(var_r31 + 0x18, 0x100348B8); gabi::store<s32>(var_r31 + 0x48, 0);
    }
    return var_r31;
}

VERIFY(0x022F1E3C, func_022F1E3C);
