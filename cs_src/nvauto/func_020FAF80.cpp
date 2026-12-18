#include "paintsplash.h"

static s32 func_020FAF80(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020FAF80, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x020FAF80, func_020FAF80);
