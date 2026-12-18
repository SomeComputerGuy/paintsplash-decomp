#include "paintsplash.h"

static s32 func_022613F0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022613F0, s32, arg0);
    return arg0 + 0x288;
}

VERIFY(0x022613F0, func_022613F0);
