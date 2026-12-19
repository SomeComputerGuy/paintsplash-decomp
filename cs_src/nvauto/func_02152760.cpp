#include "paintsplash.h"
#include "Class_02152760.h"
#include "g_globals.h"

static void func_02152760(Class_02152760* arg0)
{
    PAINTSPLASH_FUNC(0x02152760, void, arg0);
    f32 temp_f0;

    gabi::call<s32>(0x021302F0, gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(arg0) + 0x26C, 1);
    temp_f0 = g_1001AE1C.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x11C, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x118, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 0x12C, g_1001AE20.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x120, (s32)arg0->field_0x120.get() | 0x10000 | 2);
    gabi::store<f32>(gabi::ea(arg0) + 0x114, temp_f0);
}

VERIFY(0x02152760, func_02152760);
