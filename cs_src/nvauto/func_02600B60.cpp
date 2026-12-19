#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02600B60(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02600B60, s32, arg0);
    f32 temp_f0;
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x238)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31, 0);
        gabi::call<void>(0x0262F7E8, var_r31 + 8);
        gabi::call<void>(0x0262F7E8, var_r31 + 0x100);
        gabi::store<s8>(var_r31 + 0x230, (s8)0); gabi::store<s32>(var_r31 + 0x1FC, 0);
        temp_f0 = g_1008CF44.get();
        gabi::store<s8>(var_r31 + 0x201, (s8)0); gabi::store<f32>(var_r31 + 0x208, temp_f0); gabi::store<f32>(var_r31 + 0x20C, temp_f0); gabi::store<s32>(var_r31 + 0x204, 0); gabi::store<s8>(var_r31 + 0x231, (s8)0); gabi::store<s32>(var_r31 + 0x234, 0); gabi::store<s32>(var_r31 + 0x1F8, 0); gabi::store<s8>(var_r31 + 0x200, (s8)0);
    }
    return var_r31;
}

VERIFY(0x02600B60, func_02600B60);
