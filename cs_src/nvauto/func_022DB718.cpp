#include "paintsplash.h"

static s32 func_022DB718(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DB718, s32, arg0);
    return arg0 + 0x97C;
}

VERIFY(0x022DB718, func_022DB718);
