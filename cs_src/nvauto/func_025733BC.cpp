#include "paintsplash.h"

static void func_025733BC(f32 farg0)
{
    PAINTSPLASH_FUNC(0x025733BC, void, farg0);
    gabi::call<s32>(0x0230C55C, gabi::load<s32>(gabi::load<u32>(0x100B5F20u) + 4), farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x025733BC, func_025733BC);
