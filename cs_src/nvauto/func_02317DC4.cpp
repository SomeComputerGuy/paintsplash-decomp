#include "paintsplash.h"

static s32 func_02317DC4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02317DC4, s32, arg0);
    return arg0 + 0x101B;
}

VERIFY(0x02317DC4, func_02317DC4);
