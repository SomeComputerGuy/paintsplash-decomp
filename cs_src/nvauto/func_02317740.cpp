#include "paintsplash.h"

static s32 func_02317740(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02317740, s32, arg0);
    return gabi::load<s32>(arg0 + 0x9C4);
}

VERIFY(0x02317740, func_02317740);
