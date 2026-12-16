#include "paintsplash.h"

static void func_025A04B8(s32 arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x025A04B8, void, arg0, farg0, farg1, farg2);
    gabi::store<f32>(gabi::load<u32>(arg0 + 4) + 0x50, farg0);
    gabi::store<f32>(gabi::load<u32>(arg0 + 4) + 0x54, farg1);
    gabi::store<f32>(gabi::load<u32>(arg0 + 4) + 0x58, farg2);
}

VERIFY(0x025A04B8, func_025A04B8);
