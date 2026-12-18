#include "paintsplash.h"

static s32 func_02285534(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02285534, s32, arg0);
    return gabi::load<s32>(arg0 + 0x54);
}

VERIFY(0x02285534, func_02285534);
