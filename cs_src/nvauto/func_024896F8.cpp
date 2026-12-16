#include "paintsplash.h"

static s32 func_024896F8()
{
    PAINTSPLASH_FUNC(0x024896F8, s32);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x6C);
}

VERIFY(0x024896F8, func_024896F8);
