#include "paintsplash.h"
#include "Class_02506464.h"
#include "g_globals.h"

static void func_02506464(Class_02506464* arg0)
{
    PAINTSPLASH_FUNC(0x02506464, void, arg0);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x164);
    gabi::store<f32>(gabi::ea(arg0) + 4, gabi::load<f32>(temp_r12 + 0x3C));
    gabi::store<f32>(gabi::ea(arg0), gabi::load<f32>(temp_r12 + 0x38));
    gabi::store<f32>(gabi::ea(arg0) + 8, gabi::load<f32>(temp_r12 + 0x40));
}

VERIFY(0x02506464, func_02506464);
