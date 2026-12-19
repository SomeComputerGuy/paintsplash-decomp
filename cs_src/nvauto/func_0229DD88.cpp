#include "paintsplash.h"
#include "Class_0229DD88.h"
#include "g_globals.h"

static void func_0229DD88(Class_0229DD88* arg0)
{
    PAINTSPLASH_FUNC(0x0229DD88, void, arg0);
    f32 temp_f1;
    s32 temp_r3;

    gabi::store<s8>(gabi::ea(arg0) + 8, (s8)0);
    temp_f1 = g_1002BD20.get();
    gabi::store<s8>(gabi::ea(arg0) + 9, (s8)1);
    gabi::store<f32>(gabi::ea(arg0) + 0x14, g_1002C548.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x34, g_100B4B8C.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x20, g_1002C638.get());
    gabi::store<f32>(gabi::ea(arg0) + 0xC, temp_f1);
    gabi::store<f32>(gabi::ea(arg0) + 0x18, g_1002C620.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x1C, g_1002C624.get());
    gabi::call<void>(0x0229D658, gabi::ea(arg0), temp_f1);
    if (((s32)arg0->field_0x40.get() | (s32)arg0->field_0x44.get()) != 0) {
        temp_r3 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x40);
        if (temp_r3 != 0 && gabi::load<s32>(temp_r3) != 0 && gabi::load<u32>(temp_r3 + 0x14) == arg0->field_0x48.get()) {
            gabi::call<void>(0x0226DBCC, gabi::ea(arg0) + 0x40);
            gabi::call<void>(0x0226396C, (s32)gabi::cpu->r[3], 0x1002C644);
        }
    }
}

VERIFY(0x0229DD88, func_0229DD88);
