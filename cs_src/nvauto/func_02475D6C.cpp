#include "paintsplash.h"

static s32 func_02475D6C()
{
    PAINTSPLASH_FUNC(0x02475D6C, s32);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return gabi::load<s32>(gabi::load<u32>(0x100B5F54u) + 0x40C);
}

VERIFY(0x02475D6C, func_02475D6C);
