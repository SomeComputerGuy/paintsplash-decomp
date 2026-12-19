#include "paintsplash.h"
#include "Class_0226260C.h"
#include "g_globals.h"

static void func_0226260C(Class_0226260C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0226260C, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f31;
    f32 var_f1;

    temp_f12 = arg0->field_0x4F0.get(); temp_f13 = g_1002A71C.get(); temp_f31 = arg0->field_0x4F8.get(); var_f1 = g_1002A62C.get();
    if (temp_f12 < temp_f13) {
        gabi::call<void>(0x0226228C, gabi::ea(arg0), arg1, temp_f13);
        gabi::store<f32>(gabi::ea(arg0) + 0x4F4, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0x4F8, temp_f31);
        gabi::call<void>(0x022623D4, gabi::ea(arg0), g_1002A628.get());
        return;
    }
    temp_f0 = g_1002A720.get();
    if (temp_f12 < temp_f0) {
        var_f1 = temp_f0;
    }
    gabi::call<void>(0x0226228C, gabi::ea(arg0), arg1, var_f1);
    gabi::store<f32>(gabi::ea(arg0) + 0x4F4, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0x4F8, temp_f31);
    gabi::call<void>(0x022623D4, gabi::ea(arg0), g_1002A628.get());
}

VERIFY(0x0226260C, func_0226260C);
