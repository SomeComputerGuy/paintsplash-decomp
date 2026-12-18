#include "paintsplash.h"

static s32 func_025C6048(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025C6048, s32, arg0);
    return gabi::load<s32>(arg0 + 0x310);
}

VERIFY(0x025C6048, func_025C6048);
