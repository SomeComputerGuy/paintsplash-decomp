#include "paintsplash.h"

static void func_0226260C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0226260C, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f31;
    f32 var_f1;

    temp_f12 = gabi::load<f32>(arg0 + 0x4F0); temp_f13 = gabi::load<f32>(0x1002A71Cu); temp_f31 = gabi::load<f32>(arg0 + 0x4F8); var_f1 = gabi::load<f32>(0x1002A62Cu);
    if (temp_f12 < temp_f13) {
        gabi::call<void>(0x0226228C, arg0, arg1, temp_f13);
        gabi::store<f32>(arg0 + 0x4F4, temp_f31); gabi::store<f32>(arg0 + 0x4F8, temp_f31);
        gabi::call<void>(0x022623D4, arg0, gabi::load<f32>(0x1002A628u));
        return;
    }
    temp_f0 = gabi::load<f32>(0x1002A720u);
    if (temp_f12 < temp_f0) {
        var_f1 = temp_f0;
    }
    gabi::call<void>(0x0226228C, arg0, arg1, var_f1);
    gabi::store<f32>(arg0 + 0x4F4, temp_f31); gabi::store<f32>(arg0 + 0x4F8, temp_f31);
    gabi::call<void>(0x022623D4, arg0, gabi::load<f32>(0x1002A628u));
}

VERIFY(0x0226260C, func_0226260C);
