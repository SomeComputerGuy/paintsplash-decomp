#include "paintsplash.h"

static u8 func_0248C5A8()
{
    PAINTSPLASH_FUNC(0x0248C5A8, u8);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return gabi::load<u8>(gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x90) + 0x348);
}

VERIFY(0x0248C5A8, func_0248C5A8);
