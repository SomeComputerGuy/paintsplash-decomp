#include "paintsplash.h"

static s8 func_02482A7C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02482A7C, s8, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return (s8)gabi::call<s32>(0x02221BD0, gabi::load<s32>(0x100B5F58u), gabi::call<s32>(0x0211E564, arg0));
}

VERIFY(0x02482A7C, func_02482A7C);
