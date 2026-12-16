#include "paintsplash.h"

static void func_025747E4()
{
    PAINTSPLASH_FUNC(0x025747E4, void);
    gabi::store<s32>(gabi::load<u32>(0x100B5F20u) + 0x8918, 8);
    gabi::store<s8>(gabi::load<u32>(0x100B5F20u) + 0x8918 + 0x1D, (s8)1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x025747E4, func_025747E4);
