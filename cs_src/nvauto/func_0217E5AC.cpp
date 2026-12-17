#include "paintsplash.h"

static void func_0217E5AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0217E5AC, void, arg0);
    f32 temp_f0;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(0x100B5F54u);
    temp_f10 = (f32)(f64)gabi::load<s32>(temp_r12 + 0x114);
    temp_f12 = (f32)(f64)gabi::load<s32>(temp_r12 + 0x104) / temp_f10;
    gabi::store<f32>(arg0 + 0x268, temp_f12);
    temp_f11 = (f32)(f64)gabi::load<s32>(temp_r12 + 0x10C) / temp_f10;
    gabi::store<f32>(arg0 + 0x2C8, temp_f11);
    gabi::store<f32>(arg0 + 0x264, temp_f12);
    temp_f0 = (f32)(f64)gabi::load<s32>(temp_r12 + 0x108) / temp_f10;
    gabi::store<f32>(arg0 + 0x2C4, temp_f11);
    gabi::store<f32>(arg0 + 0x328, temp_f0);
    gabi::store<f32>(arg0 + 0x324, temp_f0);
}

VERIFY(0x0217E5AC, func_0217E5AC);
