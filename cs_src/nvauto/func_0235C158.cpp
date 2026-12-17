#include "paintsplash.h"

static void func_0235C158(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0235C158, void, arg0, arg1);
    f32 temp_f0;
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x28)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3 + 0x14, arg1); gabi::store<s32>(var_r3 + 0x10, 0x10039AFC); gabi::store<s32>(var_r3 + 0x24, 0x10039B08);
        temp_f0 = gabi::load<f32>(0x10039A38u);
        gabi::store<s8>(var_r3 + 0x18, (s8)0); gabi::store<f32>(var_r3 + 4, temp_f0); gabi::store<f32>(var_r3 + 8, temp_f0); gabi::store<f32>(var_r3, temp_f0); gabi::store<f32>(var_r3 + 0x1C, temp_f0); gabi::store<s8>(var_r3 + 0xC, (s8)0);
        gabi::store<f32>(var_r3 + 0x20, gabi::load<f32>(0x10039A3Cu));
    }
}

VERIFY(0x0235C158, func_0235C158);
