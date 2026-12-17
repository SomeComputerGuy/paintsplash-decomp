#include "paintsplash.h"

static void func_0235CE54(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0235CE54, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f11_3;
    f32 var_f12;

    temp_f11 = gabi::load<f32>(arg0) + gabi::load<f32>(arg0 + 4);
    gabi::store<f32>(arg0 + 8, temp_f11);
    if (!(temp_f11 > gabi::load<f32>(0x10039A38u))) {
        var_f12 = gabi::load<f32>(0x10039A3Cu) - gabi::load<f32>(arg0);
        gabi::store<f32>(arg0 + 4, var_f12);
        temp_f11_2 = gabi::load<f32>(arg0) + var_f12;
        gabi::store<f32>(arg0 + 8, temp_f11_2);
        gabi::store<f32>(gabi::load<u32>(arg1 + 0x160) + 0x18, temp_f11_2);
        return;
    }
    temp_f0 = gabi::load<f32>(0x10039BA4u);
    if (!(temp_f11 > temp_f0)) {
        temp_f11_3 = gabi::load<f32>(arg0) + gabi::load<f32>(arg0 + 4);
        gabi::store<f32>(arg0 + 8, temp_f11_3);
        gabi::store<f32>(gabi::load<u32>(arg1 + 0x160) + 0x18, temp_f11_3);
        return;
    }
    var_f12 = temp_f0 - gabi::load<f32>(arg0);
    gabi::store<f32>(arg0 + 4, var_f12);
    temp_f11_2 = gabi::load<f32>(arg0) + var_f12;
    gabi::store<f32>(arg0 + 8, temp_f11_2);
    gabi::store<f32>(gabi::load<u32>(arg1 + 0x160) + 0x18, temp_f11_2);
}

VERIFY(0x0235CE54, func_0235CE54);
