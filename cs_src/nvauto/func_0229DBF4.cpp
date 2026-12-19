#include "paintsplash.h"
#include "Class_0229F46C.h"
#include "g_globals.h"

static void func_0229DBF4(Class_0229F46C* arg0)
{
    PAINTSPLASH_FUNC(0x0229DBF4, void, arg0);
    f32 temp_f13;

    temp_f13 = g_1002BD20.get();
    gabi::store<s32>(gabi::ea(arg0) + 0xC, 0);
    gabi::store<f32>(gabi::ea(arg0) + 0x14, temp_f13);
    gabi::store<s32>(gabi::ea(arg0) + 0x10, 0);
    gabi::store<f32>(gabi::ea(arg0) + 0x44, temp_f13);
    gabi::store<f32>(gabi::ea(arg0) + 0x20, g_100B4B88.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x38, temp_f13);
    gabi::store<s8>(gabi::ea(arg0) + 0x60, (s8)0);
    gabi::store<f32>(gabi::ea(arg0) + 0x40, temp_f13);
    gabi::store<f32>(gabi::ea(arg0) + 0x3C, temp_f13);
    gabi::store<f32>(gabi::ea(arg0) + 0x68, temp_f13);
}

VERIFY(0x0229DBF4, func_0229DBF4);
