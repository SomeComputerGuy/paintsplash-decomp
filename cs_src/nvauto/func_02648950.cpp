#include "paintsplash.h"

static s32 func_02648950(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02648950, s32, arg0);
    return gabi::load<s32>(arg0);
}

VERIFY(0x02648950, func_02648950);
