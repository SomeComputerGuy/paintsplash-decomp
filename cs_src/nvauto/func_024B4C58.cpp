#include "paintsplash.h"

static void func_024B4C58(f32 farg0)
{
    PAINTSPLASH_FUNC(0x024B4C58, void, farg0);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x7C) + 0x1C) + 0x5C));
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02366CE0, temp_r3, farg0);
    }
}

VERIFY(0x024B4C58, func_024B4C58);
