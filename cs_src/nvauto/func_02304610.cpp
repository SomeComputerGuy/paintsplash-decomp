#include "paintsplash.h"

static s32 func_02304610(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02304610, s32, arg0);
    return arg0 + 0x2C;
}

VERIFY(0x02304610, func_02304610);
