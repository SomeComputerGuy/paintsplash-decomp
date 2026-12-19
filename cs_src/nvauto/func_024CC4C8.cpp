#include "paintsplash.h"
#include "g_globals.h"

static void func_024CC4C8(s32 arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x024CC4C8, void, arg0, farg0, farg1, farg2);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::store<f32>(temp_r3 + 0x48, farg0);
    gabi::store<f32>(temp_r3 + 0x50, farg2);
    gabi::store<f32>(temp_r3 + 0x4C, farg1);
    gabi::store<f32>(temp_r3 + 0x12C, g_1005C45C.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024CC4C8, func_024CC4C8);
