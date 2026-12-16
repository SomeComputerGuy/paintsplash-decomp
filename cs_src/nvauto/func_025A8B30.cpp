#include "paintsplash.h"

static void func_025A8B30(s32 arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x025A8B30, void, arg0, farg0, farg1, farg2);
    gabi::store<f32>(gabi::load<u32>(arg0 + 4) + 0x50, farg0);
    gabi::store<f32>(gabi::load<u32>(arg0 + 4) + 0x54, farg1);
    gabi::store<f32>(gabi::load<u32>(arg0 + 4) + 0x58, farg2);
}

VERIFY(0x025A8B30, func_025A8B30);
