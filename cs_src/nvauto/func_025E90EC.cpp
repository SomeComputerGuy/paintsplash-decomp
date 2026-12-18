#include "paintsplash.h"

static s32 func_025E90EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025E90EC, s32, arg0);
    return gabi::load<s32>(arg0 + 0x4C);
}

VERIFY(0x025E90EC, func_025E90EC);
