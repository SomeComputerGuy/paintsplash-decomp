#include "paintsplash.h"

static void func_02573048(f32 farg0)
{
    PAINTSPLASH_FUNC(0x02573048, void, farg0);
    gabi::store<f32>(gabi::load<u32>(0x100B5F20u) + 0x8938, farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02573048, func_02573048);
