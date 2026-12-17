#include "paintsplash.h"

static void func_02182868(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02182868, void, arg0);
    f32 temp_f0;
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x18)), var_r3 == 0 == 0)) {
        temp_f0 = gabi::load<f32>(0x1001DCA0u);
        gabi::store<s32>(var_r3 + 0x14, 4); gabi::store<f32>(var_r3 + 4, temp_f0); gabi::store<f32>(var_r3 + 8, temp_f0); gabi::store<f32>(var_r3 + 0xC, temp_f0); gabi::store<f32>(var_r3 + 0x10, temp_f0); gabi::store<f32>(var_r3, temp_f0);
    }
}

VERIFY(0x02182868, func_02182868);
