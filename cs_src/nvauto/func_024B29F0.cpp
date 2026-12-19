#include "paintsplash.h"
#include "g_globals.h"

static void func_024B29F0(f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x024B29F0, void, farg0, farg1, farg2);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x02159148, gabi::load<s32>(g_100B5F40.get() + 0x80), 0);
    gabi::store<f32>(temp_r3 + 0x80, farg2);
    gabi::store<f32>(temp_r3 + 0x7C, farg1);
    gabi::store<f32>(temp_r3 + 0x78, farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024B29F0, func_024B29F0);
