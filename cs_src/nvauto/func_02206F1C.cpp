#include "paintsplash.h"

static void func_02206F1C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02206F1C, void, arg0, arg1, arg2, arg3, farg0, farg1, farg2);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x38)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3, gabi::load<s32>(arg1));
        gabi::store<s32>(var_r3 + 4, gabi::load<s32>(arg1 + 4));
        gabi::store<s32>(var_r3 + 8, gabi::load<s32>(arg1 + 8));
        gabi::store<s32>(var_r3 + 0xC, gabi::load<s32>(arg1 + 0xC));
        gabi::store<s32>(var_r3 + 0x10, gabi::load<s32>(arg1 + 0x10));
        gabi::store<s32>(var_r3 + 0x14, gabi::load<s32>(arg2));
        gabi::store<s32>(var_r3 + 0x18, gabi::load<s32>(arg2 + 4));
        gabi::store<s32>(var_r3 + 0x1C, gabi::load<s32>(arg2 + 8));
        gabi::store<s32>(var_r3 + 0x20, gabi::load<s32>(arg2 + 0xC));
        gabi::store<f32>(var_r3 + 0x2C, farg1);
        gabi::store<s32>(var_r3 + 0x24, gabi::load<s32>(arg2 + 0x10));
        gabi::store<s32>(var_r3 + 0x34, arg3); gabi::store<f32>(var_r3 + 0x28, farg0); gabi::store<f32>(var_r3 + 0x30, farg2);
    }
}

VERIFY(0x02206F1C, func_02206F1C);
