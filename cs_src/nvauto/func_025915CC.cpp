#include "paintsplash.h"

static void func_025915CC(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025915CC, void, arg0, farg0);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg0);
    if (temp_r12 != 0u) {
        gabi::store<f32>(temp_r12 + 0x84, farg0);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x025915CC, func_025915CC);
