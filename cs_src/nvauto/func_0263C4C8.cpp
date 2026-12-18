#include "paintsplash.h"

static s32 func_0263C4C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0263C4C8, s32, arg0);
    return gabi::load<s32>(arg0 + 0x80);
}

VERIFY(0x0263C4C8, func_0263C4C8);
