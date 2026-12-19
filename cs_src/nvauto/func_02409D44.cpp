#include "paintsplash.h"
#include "Class_02409D44.h"
#include "g_globals.h"

static void func_02409D44(Class_02409D44* arg0)
{
    PAINTSPLASH_FUNC(0x02409D44, void, arg0);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x02412948);
    gabi::store<s32>(gabi::ea(arg0) + 0x30, gabi::load<s32>(temp_r3));
    gabi::store<s32>(gabi::ea(arg0) + 0x34, gabi::load<s32>(temp_r3 + 4));
    gabi::store<f32>(gabi::ea(arg0) + 0x3C, g_10043944.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x38, gabi::load<s32>(temp_r3 + 8));
}

VERIFY(0x02409D44, func_02409D44);
