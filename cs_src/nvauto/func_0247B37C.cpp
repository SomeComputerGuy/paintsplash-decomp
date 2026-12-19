#include "paintsplash.h"
#include "g_globals.h"

static void func_0247B37C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0247B37C, void, arg0);
    f32 temp_f31;

    temp_f31 = gabi::load<f32>(gabi::call<s32>(0x02216C0C, 0x1004EE94) + 4);
    gabi::call<s32>(0x025A2310, gabi::call<s32>(0x0211E564, arg0), temp_f31);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0247B37C, func_0247B37C);
