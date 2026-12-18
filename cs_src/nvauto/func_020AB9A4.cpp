#include "paintsplash.h"

static s32 func_020AB9A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020AB9A4, s32, arg0);
    return gabi::load<s32>(arg0 + 0xC);
}

VERIFY(0x020AB9A4, func_020AB9A4);
