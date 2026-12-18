#include "paintsplash.h"

static s32 func_02676AD8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02676AD8, s32, arg0);
    return arg0 + 4;
}

VERIFY(0x02676AD8, func_02676AD8);
