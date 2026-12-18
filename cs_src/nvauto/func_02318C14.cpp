#include "paintsplash.h"

static s32 func_02318C14(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02318C14, s32, arg0);
    return arg0 + 0x10;
}

VERIFY(0x02318C14, func_02318C14);
