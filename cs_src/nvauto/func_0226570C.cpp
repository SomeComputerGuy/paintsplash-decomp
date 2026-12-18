#include "paintsplash.h"

static s32 func_0226570C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226570C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x3B0);
}

VERIFY(0x0226570C, func_0226570C);
