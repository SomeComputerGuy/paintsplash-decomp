#include "paintsplash.h"
#include "Class_022422D8.h"
#include "g_globals.h"

static void func_022422D8(Class_022422D8* arg0)
{
    PAINTSPLASH_FUNC(0x022422D8, void, arg0);
    f32 temp_f0;

    gabi::call<void>(0x02241620, (s32)arg0->field_0x4.get());
    gabi::store<s32>(gabi::ea(arg0) + 0xD08, 0); gabi::store<s8>(gabi::ea(arg0) + 0xD0C, (s8)1);
    gabi::store<f32>(gabi::load<u32>(gabi::ea(arg0) + 0xD10), g_10028CDC.get());
    gabi::store<f32>(gabi::load<u32>(gabi::ea(arg0) + 0xD10) + 4, g_10028C50.get());
    gabi::store<f32>(gabi::load<u32>(gabi::ea(arg0) + 0xD10) + 8, g_10028CE0.get());
    gabi::store<f32>(gabi::load<u32>(gabi::ea(arg0) + 0xD10) + 0xC, g_10028CE4.get());
    temp_f0 = g_10028CE8.get();
    gabi::store<f32>(gabi::load<u32>(gabi::ea(arg0) + 0xD14), g_10028CC8.get());
    gabi::store<f32>(gabi::load<u32>(gabi::ea(arg0) + 0xD14) + 4, temp_f0);
    gabi::store<f32>(gabi::load<u32>(gabi::ea(arg0) + 0xD14) + 8, temp_f0);
    gabi::store<f32>(gabi::load<u32>(gabi::ea(arg0) + 0xD14) + 0xC, g_10028CEC.get());
    gabi::store<f32>(gabi::load<u32>(gabi::ea(arg0) + 0xD14) + 0x10, g_10028CF0.get());
    gabi::store<s32>(gabi::ea(arg0) + 0xD48, -1); gabi::store<s32>(gabi::ea(arg0) + 0xD4C, 0);
}

VERIFY(0x022422D8, func_022422D8);
