#include "paintsplash.h"

static void func_024B4AC8(f32 farg0)
{
    PAINTSPLASH_FUNC(0x024B4AC8, void, farg0);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x7C) + 0x1C) + 0x5C));
    if (temp_r12 != 0u) {
        gabi::store<f32>(temp_r12 + 0x5C, farg0);
    }
}

VERIFY(0x024B4AC8, func_024B4AC8);
