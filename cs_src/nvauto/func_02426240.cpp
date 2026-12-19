#include "paintsplash.h"
#include "Class_02426240.h"
#include "g_globals.h"

static void func_02426240(Class_02426240* arg0)
{
    PAINTSPLASH_FUNC(0x02426240, void, arg0);
    f32 temp_f0;
    f32 temp_f13;

    temp_f13 = g_100464D4.get();
    gabi::store<s32>(gabi::ea(arg0) + 0xF8, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0xFC, 0);
    temp_f0 = g_10046564.get();
    if (arg0->field_0x88.get() != temp_f13) {
        gabi::store<f32>(gabi::ea(arg0) + 0x88, temp_f13);
        gabi::store<f32>(gabi::ea(arg0) + 0x84, arg0->field_0x8C.get());
        gabi::store<f32>(gabi::ea(arg0) + 0x80, temp_f0);
        gabi::store<s32>(gabi::ea(arg0) + 0x90, 4);
        gabi::store<f32>(gabi::ea(arg0) + 0x7C, temp_f13);
    }
    if (arg0->field_0xA0.get() != temp_f13) {
        gabi::store<f32>(gabi::ea(arg0) + 0xA0, temp_f13);
        gabi::store<f32>(gabi::ea(arg0) + 0x9C, arg0->field_0xA4.get());
        gabi::store<f32>(gabi::ea(arg0) + 0x98, temp_f0);
        gabi::store<s32>(gabi::ea(arg0) + 0xA8, 4);
        gabi::store<f32>(gabi::ea(arg0) + 0x94, temp_f13);
    }
}

VERIFY(0x02426240, func_02426240);
