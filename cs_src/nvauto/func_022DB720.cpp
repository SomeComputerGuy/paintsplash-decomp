#include "paintsplash.h"

static s32 func_022DB720(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DB720, s32, arg0);
    return gabi::load<s32>(arg0 + 0x978);
}

VERIFY(0x022DB720, func_022DB720);
