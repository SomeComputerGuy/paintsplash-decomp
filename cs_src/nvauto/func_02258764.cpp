#include "paintsplash.h"

static void func_02258764(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02258764, void, arg0, arg1);
    f32 temp_f0;
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x40)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3, arg1);
        temp_f0 = gabi::load<f32>(0x1002A3A0u);
        gabi::store<s8>(var_r3 + 0xA, (s8)1); gabi::store<f32>(var_r3 + 0x3C, temp_f0); gabi::store<f32>(var_r3 + 0x30, temp_f0); gabi::store<f32>(var_r3 + 0x28, temp_f0); gabi::store<f32>(var_r3 + 0x2C, temp_f0); gabi::store<s32>(var_r3 + 4, 0);
        gabi::store<f32>(var_r3 + 0x24, gabi::load<f32>(0x1002A39Cu));
        gabi::store<s8>(var_r3 + 8, (s8)0); gabi::store<s32>(var_r3 + 0x38, 0); gabi::store<s32>(var_r3 + 0x34, 0); gabi::store<s32>(var_r3 + 0x14, 0); gabi::store<s32>(var_r3 + 0x18, 0); gabi::store<s8>(var_r3 + 0xB, (s8)1); gabi::store<s32>(var_r3 + 0x20, 0); gabi::store<s32>(var_r3 + 0x1C, -1); gabi::store<s32>(var_r3 + 0x10, 0); gabi::store<s8>(var_r3 + 9, (s8)0); gabi::store<s32>(var_r3 + 0xC, 0);
    }
}

VERIFY(0x02258764, func_02258764);
