#include "paintsplash.h"

static s32 func_02318C0C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02318C0C, s32, arg0);
    return arg0 + 4;
}

VERIFY(0x02318C0C, func_02318C0C);
