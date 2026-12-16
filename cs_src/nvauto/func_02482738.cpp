#include "paintsplash.h"

static s16 func_02482738(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02482738, s16, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return (s16)gabi::call<s32>(0x0222182C, gabi::load<s32>(0x100B5F58u), gabi::call<s32>(0x0211E564, arg0));
}

VERIFY(0x02482738, func_02482738);
