#include "paintsplash.h"

static s32 func_025A03F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025A03F4, s32, arg0);
    return gabi::load<s32>(arg0 + 0x38);
}

VERIFY(0x025A03F4, func_025A03F4);
