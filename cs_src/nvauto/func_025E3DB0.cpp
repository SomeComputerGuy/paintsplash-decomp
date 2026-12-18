#include "paintsplash.h"

static s32 func_025E3DB0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025E3DB0, s32, arg0);
    return gabi::load<s32>(arg0 + 0x9C);
}

VERIFY(0x025E3DB0, func_025E3DB0);
