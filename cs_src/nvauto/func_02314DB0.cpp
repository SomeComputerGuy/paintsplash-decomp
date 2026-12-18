#include "paintsplash.h"

static s32 func_02314DB0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02314DB0, s32, arg0);
    return arg0 + 0x101B;
}

VERIFY(0x02314DB0, func_02314DB0);
