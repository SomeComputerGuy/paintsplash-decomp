#include "paintsplash.h"
#include "Class_0211FF4C.h"
#include "g_globals.h"

static void func_0211FF4C(Class_0211FF4C* arg0)
{
    PAINTSPLASH_FUNC(0x0211FF4C, void, arg0);
    f32 temp_f0;

    gabi::call<s32>(0x0211F67C, gabi::ea(arg0));
    temp_f0 = g_1001659C.get();
    gabi::store<s32>(gabi::ea(arg0) + 0x20, 0);
    gabi::store<f32>(gabi::ea(arg0) + 0x28, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x24, temp_f0);
    gabi::store<s8>(gabi::ea(arg0) + 0x2C, (s8)0);
    gabi::store<f32>(gabi::ea(arg0) + 0x30, g_100165A0.get());
}

VERIFY(0x0211FF4C, func_0211FF4C);
