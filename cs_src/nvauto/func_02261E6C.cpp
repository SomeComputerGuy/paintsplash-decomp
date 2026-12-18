#include "paintsplash.h"

static s32 func_02261E6C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02261E6C, s32, arg0);
    return arg0 + 0x508;
}

VERIFY(0x02261E6C, func_02261E6C);
