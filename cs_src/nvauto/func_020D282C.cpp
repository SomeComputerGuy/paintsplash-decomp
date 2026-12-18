#include "paintsplash.h"

static s32 func_020D282C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020D282C, s32, arg0);
    return gabi::load<s32>(arg0);
}

VERIFY(0x020D282C, func_020D282C);
