#include "paintsplash.h"

static s32 func_022613F8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022613F8, s32, arg0);
    return arg0 + 0x449;
}

VERIFY(0x022613F8, func_022613F8);
