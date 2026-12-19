#include "paintsplash.h"
#include "Class_02124DD8.h"
#include "g_globals.h"

static void func_02124DD8(Class_02124DD8* arg0)
{
    PAINTSPLASH_FUNC(0x02124DD8, void, arg0);
    f32 temp_f12;
    f32 temp_f13;

    temp_f12 = g_10016B70.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x2C, g_10016C24.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x1C, temp_f12);
    gabi::store<f32>(gabi::ea(arg0) + 8, temp_f12);
    gabi::store<f32>(gabi::ea(arg0) + 0x20, g_10016C1C.get());
    temp_f13 = g_10016C20.get();
    gabi::store<f32>(gabi::ea(arg0) + 0x18, temp_f12);
    gabi::store<f32>(gabi::ea(arg0) + 0x24, temp_f13);
    gabi::store<f32>(gabi::ea(arg0) + 0x28, temp_f13);
    gabi::store<f32>(gabi::ea(arg0) + 0xC, temp_f12);
    gabi::store<f32>(gabi::ea(arg0) + 0x30, g_10016C28.get());
    gabi::store<f32>(gabi::ea(arg0) + 0x14, temp_f12);
    gabi::store<f32>(gabi::ea(arg0) + 4, temp_f12);
    gabi::store<f32>(gabi::ea(arg0), temp_f12);
    gabi::store<f32>(gabi::ea(arg0) + 0x10, g_10016C18.get());
}

VERIFY(0x02124DD8, func_02124DD8);
