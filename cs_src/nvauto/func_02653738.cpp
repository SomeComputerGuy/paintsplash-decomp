#include "paintsplash.h"

static s32 func_02653738(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02653738, s32, arg0);
    return arg0 + 0x38;
}

VERIFY(0x02653738, func_02653738);
