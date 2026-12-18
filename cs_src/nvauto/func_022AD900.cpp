#include "paintsplash.h"

static s32 func_022AD900(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AD900, s32, arg0);
    return arg0 + 0x44;
}

VERIFY(0x022AD900, func_022AD900);
