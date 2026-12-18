#include "paintsplash.h"

static s32 func_02367A18(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02367A18, s32, arg0);
    return arg0 + 0x24;
}

VERIFY(0x02367A18, func_02367A18);
