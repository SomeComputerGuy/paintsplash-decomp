#include "paintsplash.h"

static s32 func_021C0BE4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021C0BE4, s32, arg0);
    return arg0 + 0x3B0;
}

VERIFY(0x021C0BE4, func_021C0BE4);
