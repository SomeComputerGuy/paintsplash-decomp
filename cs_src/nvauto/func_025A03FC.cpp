#include "paintsplash.h"

static s32 func_025A03FC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025A03FC, s32, arg0);
    return gabi::load<s32>(arg0 + 0x30);
}

VERIFY(0x025A03FC, func_025A03FC);
