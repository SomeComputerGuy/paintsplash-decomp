#include "paintsplash.h"

static void func_02488B24(f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02488B24, void, farg0, farg1, farg2);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(0x100B5F40u);
    gabi::store<f32>(temp_r12 + 0x50, farg0);
    gabi::store<f32>(temp_r12 + 0x54, farg1);
    gabi::store<f32>(temp_r12 + 0x58, farg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02488B24, func_02488B24);
