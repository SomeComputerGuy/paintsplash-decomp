#include "paintsplash.h"

static s32 func_022DB728(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DB728, s32, arg0);
    return gabi::load<s32>(arg0 + 0x99C);
}

VERIFY(0x022DB728, func_022DB728);
