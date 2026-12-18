#include "paintsplash.h"

static s32 func_022FB12C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022FB12C, s32, arg0);
    return arg0 + 0x2C;
}

VERIFY(0x022FB12C, func_022FB12C);
