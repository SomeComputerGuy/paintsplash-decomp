#include "paintsplash.h"

static s32 func_0215F714(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0215F714, s32, arg0);
    return gabi::load<s32>(arg0 + 0x57C8);
}

VERIFY(0x0215F714, func_0215F714);
