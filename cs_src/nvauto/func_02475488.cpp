#include "paintsplash.h"

static s32 func_02475488()
{
    PAINTSPLASH_FUNC(0x02475488, s32);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return gabi::load<s32>(gabi::load<u32>(0x100B5F54u) + 0x114);
}

VERIFY(0x02475488, func_02475488);
