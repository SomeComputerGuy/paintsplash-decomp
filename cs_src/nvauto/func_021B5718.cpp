#include "paintsplash.h"

static s32 func_021B5718(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021B5718, s32, arg0);
    return arg0 + 0x3B0;
}

VERIFY(0x021B5718, func_021B5718);
