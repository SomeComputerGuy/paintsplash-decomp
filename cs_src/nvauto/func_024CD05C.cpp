#include "paintsplash.h"
#include "g_globals.h"

static void func_024CD05C(s32 arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x024CD05C, void, arg0, farg0, farg1, farg2);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::store<f32>(temp_r3 + 0x118, farg1);
    gabi::store<f32>(temp_r3 + 0x11C, farg2);
    gabi::store<f32>(temp_r3 + 0x114, farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024CD05C, func_024CD05C);
