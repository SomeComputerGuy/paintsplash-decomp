#include "paintsplash.h"
#include "Class_02590730.h"
#include "g_globals.h"

static void func_02590730(Class_02590730* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02590730, void, arg0, arg1);
    f32 temp_f0;
    s32 temp_r31;
    u32 temp_r3;

    temp_r31 = gabi::load<s32>(arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    if (temp_r31 != 0) {
        temp_r3 = (u32)gabi::call<s32>(0x02662D8C, temp_r31);
        gabi::store<f32>(gabi::ea(arg0), gabi::load<f32>(temp_r3));
        gabi::store<f32>(gabi::ea(arg0) + 4, gabi::load<f32>(temp_r3 + 4));
        gabi::store<f32>(gabi::ea(arg0) + 8, gabi::load<f32>(temp_r3 + 8));
        return;
    }
    temp_f0 = g_10083AEC.get();
    gabi::store<f32>(gabi::ea(arg0) + 8, temp_f0);
    gabi::store<f32>(gabi::ea(arg0) + 4, temp_f0);
    gabi::store<f32>(gabi::ea(arg0), temp_f0);
}

VERIFY(0x02590730, func_02590730);
