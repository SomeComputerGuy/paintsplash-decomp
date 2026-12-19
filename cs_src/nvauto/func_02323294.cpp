#include "paintsplash.h"
#include "Class_02323294.h"
#include "g_globals.h"

static void func_02323294(Class_02323294* arg0)
{
    PAINTSPLASH_FUNC(0x02323294, void, arg0);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;

    gabi::store<s8>(gabi::ea(arg0) + 0x90, (s8)0); gabi::store<s32>(gabi::ea(arg0) + 0xA0, 0);
    arg0->field_0x8C = g_10037914.get();
    gabi::store<s8>(gabi::ea(arg0) + 0x95, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x92, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x91, (s8)0);
    temp_f11 = g_1003787C.get();
    gabi::store<s8>(gabi::ea(arg0) + 0x82, (s8)0);
    temp_f0 = g_10037908.get(); temp_f10 = g_10037918.get();
    gabi::store<f32>(gabi::ea(arg0) + 0xAC, temp_f11); gabi::store<f32>(gabi::ea(arg0) + 0x9C, temp_f10); gabi::store<s8>(gabi::ea(arg0) + 0x96, (s8)0);
    arg0->field_0xB0 = g_1003791C.get();
    gabi::store<s8>(gabi::ea(arg0) + 0x89, (s8)1); gabi::store<s8>(gabi::ea(arg0) + 0x86, (s8)1); gabi::store<s8>(gabi::ea(arg0) + 0x83, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x88, (s8)1); gabi::store<s8>(gabi::ea(arg0) + 0x81, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0xA8, (s8)1); gabi::store<s8>(gabi::ea(arg0) + 0x85, (s8)1); gabi::store<s8>(gabi::ea(arg0) + 0x87, (s8)1); gabi::store<s8>(gabi::ea(arg0) + 0x93, (s8)1); gabi::store<s16>(gabi::ea(arg0) + 0xC4, (s16)0);
    temp_f12 = g_1003773C.get();
    gabi::store<s8>(gabi::ea(arg0) + 0x99, (s8)0); gabi::store<f32>(gabi::ea(arg0) + 0xB8, temp_f12); gabi::store<f32>(gabi::ea(arg0) + 0xBC, temp_f12); gabi::store<f32>(gabi::ea(arg0) + 0xB4, temp_f12); gabi::store<s8>(gabi::ea(arg0) + 0x84, (s8)0);
    arg0->field_0xF4 = g_100378F4.get();
    gabi::store<s8>(gabi::ea(arg0) + 0x94, (s8)0); gabi::store<s32>(gabi::ea(arg0) + 0xC0, 0); gabi::store<f32>(gabi::ea(arg0) + 0xCC, temp_f10); gabi::store<f32>(gabi::ea(arg0) + 0xE4, temp_f0); gabi::store<s8>(gabi::ea(arg0) + 0xC7, (s8)0); gabi::store<f32>(gabi::ea(arg0) + 0xF0, temp_f0);
    temp_f0_2 = g_1003790C.get();
    gabi::store<f32>(gabi::ea(arg0) + 0xD0, temp_f10); gabi::store<f32>(gabi::ea(arg0) + 0xEC, temp_f11); gabi::store<f32>(gabi::ea(arg0) + 0xD4, temp_f0_2); gabi::store<s8>(gabi::ea(arg0) + 0x80, (s8)0); gabi::store<s32>(gabi::ea(arg0) + 0xA4, 0); gabi::store<s8>(gabi::ea(arg0) + 0x98, (s8)0);
    gabi::store<f32>(gabi::ea(arg0) + 0x10C, g_10037928.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x100, g_10037924.get());
    gabi::store<s8>(gabi::ea(arg0) + 0xC6, (s8)0); gabi::store<f32>(gabi::ea(arg0) + 0xE0, temp_f0_2); gabi::store<f32>(gabi::ea(arg0) + 0xD8, temp_f0_2);
    gabi::store<f32>(gabi::ea(arg0) + 0xFC, g_10037740.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x108, g_1003792C.get());
    gabi::store<s32>(gabi::ea(arg0) + 0xDC, -1); gabi::store<s8>(gabi::ea(arg0) + 0x104, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0xE8, (s8)1); gabi::store<s32>(gabi::ea(arg0) + 0x110, 2);
    gabi::store<f32>(gabi::ea(arg0) + 0x114, g_10037930.get());
    gabi::store<f32>(gabi::ea(arg0) + 0xF8, g_10037920.get());
    gabi::store<f32>(gabi::ea(arg0) + 0xC8, temp_f10);
}

VERIFY(0x02323294, func_02323294);
