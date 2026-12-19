#include "paintsplash.h"
#include "Class_0263E61C.h"
#include "g_globals.h"

static void func_0263E58C(Class_0263E61C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0263E58C, void, arg0, arg1, arg2);
    f32 temp_f0;
    f32 temp_f13;

    temp_f13 = g_10093158.get(); temp_f0 = (f32)(f64)arg2;
    gabi::store<f32>(gabi::ea(arg0) + 0x68, temp_f13); gabi::store<f32>(gabi::ea(arg0) + 0x6C, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x70, arg0->field_0x78.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x7C, 0xB);
    gabi::store<f32>(gabi::ea(arg0) + 0x74, gabi::load<f32>(arg1));
    gabi::store<f32>(gabi::ea(arg0) + 0x80, temp_f13); gabi::store<f32>(gabi::ea(arg0) + 0x84, temp_f0);
    arg0->field_0x88 = arg0->field_0x90.get();
    gabi::store<s32>(gabi::ea(arg0) + 0x94, 0xB); gabi::store<f32>(gabi::ea(arg0) + 0x34, temp_f13); gabi::store<f32>(gabi::ea(arg0) + 0x38, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x3C, arg0->field_0x44.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x8C, gabi::load<f32>(arg1 + 8));
    gabi::store<s32>(gabi::ea(arg0) + 0x48, 0xB);
    gabi::store<f32>(gabi::ea(arg0) + 0x40, gabi::load<f32>(arg1 + 4));
}

VERIFY(0x0263E58C, func_0263E58C);
