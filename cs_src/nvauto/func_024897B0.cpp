#include "paintsplash.h"

static void func_024897B0()
{
    PAINTSPLASH_FUNC(0x024897B0, void);
    gabi::store<s32>(gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x90) + 0x930, 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024897B0, func_024897B0);
