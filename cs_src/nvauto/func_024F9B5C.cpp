#include "paintsplash.h"
#include "g_globals.h"

static f32 func_024F9B5C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024F9B5C, f32, arg0, arg1);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x021B5718, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0))) + 0x128 + arg1 * 0x98;
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return gabi::load<f32>(gabi::call<s32>(0x02134350, temp_r31) + 0x30D0);
}

VERIFY(0x024F9B5C, func_024F9B5C);
