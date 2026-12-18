#include "paintsplash.h"

static s32 func_022DE7CC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DE7CC, s32, arg0);
    return gabi::load<s32>(arg0 + 0x9A8);
}

VERIFY(0x022DE7CC, func_022DE7CC);
