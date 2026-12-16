#include "paintsplash.h"

static s32 func_02475CAC()
{
    PAINTSPLASH_FUNC(0x02475CAC, s32);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return gabi::load<s32>(gabi::load<u32>(0x100B5F54u) + 0x408);
}

VERIFY(0x02475CAC, func_02475CAC);
