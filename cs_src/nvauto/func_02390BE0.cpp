#include "paintsplash.h"

static s32 func_02390BE0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02390BE0, s32, arg0);
    return arg0 + 0x30;
}

VERIFY(0x02390BE0, func_02390BE0);
