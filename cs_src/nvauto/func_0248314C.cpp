#include "paintsplash.h"

static s8 func_0248314C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0248314C, s8, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return (s8)gabi::call<s32>(0x02222730, gabi::load<s32>(0x100B5F58u), arg0);
}

VERIFY(0x0248314C, func_0248314C);
