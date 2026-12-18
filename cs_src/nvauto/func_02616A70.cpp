#include "paintsplash.h"

static s32 func_02616A70(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02616A70, s32, arg0);
    return arg0 + 0x24;
}

VERIFY(0x02616A70, func_02616A70);
