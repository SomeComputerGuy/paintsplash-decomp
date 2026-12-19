#include "paintsplash.h"
#include "g_globals.h"

static void func_02488B24(f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02488B24, void, farg0, farg1, farg2);
    u32 temp_r12;

    temp_r12 = g_100B5F40.get();
    gabi::store<f32>(temp_r12 + 0x50, farg0);
    gabi::store<f32>(temp_r12 + 0x54, farg1);
    gabi::store<f32>(temp_r12 + 0x58, farg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02488B24, func_02488B24);
