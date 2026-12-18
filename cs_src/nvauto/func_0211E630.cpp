#include "paintsplash.h"

static s32 func_0211E630(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0211E630, s32, arg0);
    return gabi::load<s32>(arg0 + 0x18);
}

VERIFY(0x0211E630, func_0211E630);
