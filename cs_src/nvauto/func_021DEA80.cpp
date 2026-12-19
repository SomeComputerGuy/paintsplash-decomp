#include "paintsplash.h"
#include "Class_021DEA80.h"

static void func_021DEA80(Class_021DEA80* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021DEA80, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f13;
    s32 var_r12;

    temp_f0 = gabi::load<f32>(arg1); temp_f13 = gabi::load<f32>(arg1 + 8); temp_f12 = gabi::load<f32>(arg1 + 4);
    gabi::store<f32>(gabi::ea(arg0) + 0x12C, temp_f13); gabi::store<f32>(gabi::ea(arg0) + 0x11C, temp_f12); gabi::store<f32>(gabi::ea(arg0) + 0x120, temp_f13); gabi::store<f32>(gabi::ea(arg0) + 0x124, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0x118, temp_f0); var_r12 = arg1 + 8; gabi::store<f32>(gabi::ea(arg0) + 0x128, temp_f12);
    if (!(temp_f0 < temp_f13)) {
        var_r12 = arg1;
    }
    arg0->field_0x110 = gabi::load<f32>(var_r12);
}

VERIFY(0x021DEA80, func_021DEA80);
