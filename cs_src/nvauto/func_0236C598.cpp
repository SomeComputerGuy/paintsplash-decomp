#include "paintsplash.h"
#include "Class_0236C598.h"
#include "g_globals.h"

static void func_0236C598(Class_0236C598* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0236C598, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f13;

    temp_f0 = g_1003A764.get(); temp_f13 = g_1003A760.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x38, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0x40, temp_f13); gabi::store<f32>(gabi::ea(arg0) + 0x34, temp_f13); gabi::store<f32>(gabi::ea(arg0) + 0x44, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0x3C, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x74, arg0->field_0x44_f32.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x6C, arg0->field_0x3C_f32.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x48, temp_f13);
    gabi::store<s32>(gabi::ea(arg0) + 0x58, (s32)arg0->field_0x80.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x68, arg0->field_0x38_f32.get());
    arg0->field_0x60 = (s32)((s32)arg0->field_0x88.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x64, arg0->field_0x34_f32.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x70, arg0->field_0x40_f32.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x5C, (s32)arg0->field_0x84.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x50, (s32)arg0->field_0x78.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x4C, gabi::load<f32>(arg1));
    gabi::store<s32>(gabi::ea(arg0) + 0x54, (s32)arg0->field_0x7C.get());
}

VERIFY(0x0236C598, func_0236C598);
