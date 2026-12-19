#include "paintsplash.h"
#include "Class_02162310.h"
#include "g_globals.h"

static void func_02162170(Class_02162310* arg0)
{
    PAINTSPLASH_FUNC(0x02162170, void, arg0);
    f32 temp_f0;
    f32 temp_f13;

    temp_f13 = g_1001BA98.get(); temp_f0 = g_1001BA9C.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x5804, temp_f13); gabi::store<f32>(gabi::ea(arg0) + 0x57F8, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0x57FC, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0x5800, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0x5810, temp_f13); gabi::store<f32>(gabi::ea(arg0) + 0x5814, temp_f13); gabi::store<f32>(gabi::ea(arg0) + 0x57EC, temp_f13); gabi::store<f32>(gabi::ea(arg0) + 0x580C, temp_f13); gabi::store<f32>(gabi::ea(arg0) + 0x5808, temp_f13); gabi::store<f32>(gabi::ea(arg0) + 0x57F4, temp_f13); gabi::store<f32>(gabi::ea(arg0) + 0x5818, temp_f13);
    arg0->field_0x57F0 = g_1001BACC.get();
}

VERIFY(0x02162170, func_02162170);
