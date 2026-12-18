#include "paintsplash.h"

static s32 func_02661918(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02661918, s32, arg0);
    return gabi::load<s32>(arg0 + 0x158);
}

VERIFY(0x02661918, func_02661918);
