#include "paintsplash.h"
#include "g_globals.h"

static void func_024B4AF0(f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x024B4AF0, void, farg0, farg1);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5F40.get() + 0x7C) + 0x1C) + 0x5C));
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0236778C, temp_r3, farg0, farg1);
    }
}

VERIFY(0x024B4AF0, func_024B4AF0);
