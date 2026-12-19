#include "paintsplash.h"
#include "g_globals.h"

static void func_024B4AA4(f32 farg0, f32 farg1, f32 farg2, f32 farg3)
{
    PAINTSPLASH_FUNC(0x024B4AA4, void, farg0, farg1, farg2, farg3);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5F40.get() + 0x7C) + 0x1C) + 0x5C));
    if (temp_r3 != 0) {
        gabi::call<s32>(0x023676E4, temp_r3, farg0, farg1, farg2, farg3);
    }
}

VERIFY(0x024B4AA4, func_024B4AA4);
