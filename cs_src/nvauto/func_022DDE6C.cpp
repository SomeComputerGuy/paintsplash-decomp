#include "paintsplash.h"

static s32 func_022DDE6C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DDE6C, s32, arg0);
    return arg0 + 0x99C;
}

VERIFY(0x022DDE6C, func_022DDE6C);
