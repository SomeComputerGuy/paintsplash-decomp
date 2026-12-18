#include "paintsplash.h"

static s32 func_020F6608(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020F6608, s32, arg0);
    return gabi::load<s32>(arg0 + 0x50);
}

VERIFY(0x020F6608, func_020F6608);
