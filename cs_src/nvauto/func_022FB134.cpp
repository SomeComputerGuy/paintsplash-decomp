#include "paintsplash.h"

static s32 func_022FB134(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022FB134, s32, arg0);
    return arg0 + 0x34;
}

VERIFY(0x022FB134, func_022FB134);
