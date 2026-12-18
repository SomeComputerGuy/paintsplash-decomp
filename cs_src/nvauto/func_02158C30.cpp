#include "paintsplash.h"

static s32 func_02158C30(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02158C30, s32, arg0);
    return arg0 + 0x4EC;
}

VERIFY(0x02158C30, func_02158C30);
