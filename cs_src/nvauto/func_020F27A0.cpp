#include "paintsplash.h"

static s32 func_020F27A0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020F27A0, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x020F27A0, func_020F27A0);
