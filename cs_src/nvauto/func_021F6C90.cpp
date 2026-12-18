#include "paintsplash.h"

static s32 func_021F6C90(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021F6C90, s32, arg0);
    return gabi::load<s32>(arg0 + 8);
}

VERIFY(0x021F6C90, func_021F6C90);
