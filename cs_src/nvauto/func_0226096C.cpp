#include "paintsplash.h"

static s32 func_0226096C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226096C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x560);
}

VERIFY(0x0226096C, func_0226096C);
