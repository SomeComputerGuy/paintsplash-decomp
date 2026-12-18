#include "paintsplash.h"

static s32 func_02317DB4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02317DB4, s32, arg0);
    return arg0 + 0x1021;
}

VERIFY(0x02317DB4, func_02317DB4);
