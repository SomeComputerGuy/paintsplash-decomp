#include "paintsplash.h"

static s32 func_021B69F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021B69F4, s32, arg0);
    return arg0 + 0x1640;
}

VERIFY(0x021B69F4, func_021B69F4);
