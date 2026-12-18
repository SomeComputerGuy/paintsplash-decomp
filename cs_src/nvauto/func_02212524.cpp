#include "paintsplash.h"

static s32 func_02212524(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02212524, s32, arg0);
    return gabi::load<s32>(arg0 + 0x570);
}

VERIFY(0x02212524, func_02212524);
