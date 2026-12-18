#include "paintsplash.h"

static s32 func_022DB710(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DB710, s32, arg0);
    return gabi::load<s32>(arg0 + 0x9A0);
}

VERIFY(0x022DB710, func_022DB710);
