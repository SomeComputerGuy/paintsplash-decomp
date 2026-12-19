#include "paintsplash.h"
#include "Class_0217E5AC.h"
#include "g_globals.h"

static void func_0217E5AC(Class_0217E5AC* arg0)
{
    PAINTSPLASH_FUNC(0x0217E5AC, void, arg0);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    u32 temp_r12;

    temp_r12 = g_100B5F54.get();
    temp_f10 = (f32)(f64)gabi::load<s32>(temp_r12 + 0x114);
    temp_f12 = (f32)(f64)gabi::load<s32>(temp_r12 + 0x104) / temp_f10;
    gabi::store<f32>(gabi::ea(arg0) + 0x268, temp_f12);
    temp_f11 = (f32)(f64)gabi::load<s32>(temp_r12 + 0x10C) / temp_f10;
    gabi::store<f32>(gabi::ea(arg0) + 0x2C8, temp_f11);
    gabi::store<f32>(gabi::ea(arg0) + 0x264, temp_f12);
    temp_f0 = (f32)(f64)gabi::load<s32>(temp_r12 + 0x108) / temp_f10;
    gabi::store<f32>(gabi::ea(arg0) + 0x2C4, temp_f11);
    gabi::store<f32>(gabi::ea(arg0) + 0x328, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x324, temp_f0);
}

VERIFY(0x0217E5AC, func_0217E5AC);
