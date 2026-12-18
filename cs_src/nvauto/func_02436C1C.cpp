#include "paintsplash.h"

static s32 func_02436C1C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02436C1C, s32, arg0, arg1);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x280)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31 + 0x27C, 0x10046ED0); gabi::store<s32>(var_r31 + 8, 0); gabi::store<s32>(var_r31 + 0x2C, -1); gabi::store<s32>(var_r31 + 0x240, 0); gabi::store<s32>(var_r31 + 0x28, 0); gabi::store<s32>(var_r31 + 0x238, 0); gabi::store<s32>(var_r31 + 4, 0); gabi::store<s32>(var_r31, 0); gabi::store<s32>(var_r31 + 0x30, 0); gabi::store<s32>(var_r31 + 0x20, 0); gabi::store<s32>(var_r31 + 0x24, 0); gabi::store<s32>(var_r31 + 0x1C, 0); gabi::store<s32>(var_r31 + 0x234, 0); gabi::store<s32>(var_r31 + 0x248, 0); gabi::store<s32>(var_r31 + 0x23C, 0); gabi::store<s32>(var_r31 + 0x244, 0); gabi::store<s32>(var_r31 + 0x18, 0); gabi::store<s32>(var_r31 + 0x14, 0);
        gabi::store<f32>(var_r31 + 0xC, gabi::load<f32>(0x10046F08u));
        gabi::store<f32>(var_r31 + 0x10, gabi::load<f32>(0x10046F0Cu));
        gabi::call<void>(0xC00046C0, var_r31 + 0x24C);
        gabi::store<s32>(var_r31 + 0x278, arg1);
        gabi::call<void>(0x0274DF3C, var_r31 + 0x34, 0x80);
    }
    return var_r31;
}

VERIFY(0x02436C1C, func_02436C1C);
