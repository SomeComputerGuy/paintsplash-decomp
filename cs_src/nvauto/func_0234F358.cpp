#include "paintsplash.h"

static s32 func_0234F358(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0234F358, s32, arg0);
    return gabi::load<s32>(arg0);
}

VERIFY(0x0234F358, func_0234F358);
