#include "paintsplash.h"

static s32 func_02389874(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02389874, s32, arg0);
    return arg0 + 0x24;
}

VERIFY(0x02389874, func_02389874);
