#include "paintsplash.h"

static s32 func_02271164(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02271164, s32, arg0);
    return gabi::load<s32>(arg0 + 0x110);
}

VERIFY(0x02271164, func_02271164);
