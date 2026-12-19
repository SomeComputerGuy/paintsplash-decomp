#include "paintsplash.h"
#include "Class_0235CE54.h"
#include "g_globals.h"

static void func_0235CE54(Class_0235CE54* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0235CE54, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f11_3;
    f32 var_f12;

    temp_f11 = arg0->field_0x0.get() + arg0->field_0x4.get();
    gabi::store<f32>(gabi::ea(arg0) + 8, temp_f11);
    if (!(temp_f11 > g_10039A38.get())) {
        var_f12 = g_10039A3C.get() - arg0->field_0x0.get();
        gabi::store<f32>(gabi::ea(arg0) + 4, var_f12);
        temp_f11_2 = arg0->field_0x0.get() + var_f12;
        gabi::store<f32>(gabi::ea(arg0) + 8, temp_f11_2);
        gabi::store<f32>(gabi::load<u32>(arg1 + 0x160) + 0x18, temp_f11_2);
        return;
    }
    temp_f0 = g_10039BA4.get();
    if (!(temp_f11 > temp_f0)) {
        temp_f11_3 = arg0->field_0x0.get() + arg0->field_0x4.get();
        gabi::store<f32>(gabi::ea(arg0) + 8, temp_f11_3);
        gabi::store<f32>(gabi::load<u32>(arg1 + 0x160) + 0x18, temp_f11_3);
        return;
    }
    var_f12 = temp_f0 - arg0->field_0x0.get();
    gabi::store<f32>(gabi::ea(arg0) + 4, var_f12);
    temp_f11_2 = arg0->field_0x0.get() + var_f12;
    gabi::store<f32>(gabi::ea(arg0) + 8, temp_f11_2);
    gabi::store<f32>(gabi::load<u32>(arg1 + 0x160) + 0x18, temp_f11_2);
}

VERIFY(0x0235CE54, func_0235CE54);
