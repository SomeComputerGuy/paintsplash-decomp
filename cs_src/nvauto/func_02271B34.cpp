#include "paintsplash.h"

static s32 func_02271B34(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02271B34, s32, arg0);
    return gabi::load<s32>(arg0 + 0x100);
}

VERIFY(0x02271B34, func_02271B34);
