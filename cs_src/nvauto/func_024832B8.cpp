#include "paintsplash.h"

static s16 func_024832B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024832B8, s16, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return (s16)gabi::call<s32>(0x02222EF0, gabi::load<s32>(0x100B5F58u), arg0);
}

VERIFY(0x024832B8, func_024832B8);
