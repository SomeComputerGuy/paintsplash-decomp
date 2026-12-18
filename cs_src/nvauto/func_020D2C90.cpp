#include "paintsplash.h"

static s32 func_020D2C90(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020D2C90, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x020D2C90, func_020D2C90);
