#include "paintsplash.h"

static s32 func_02285524(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02285524, s32, arg0);
    return gabi::load<s32>(arg0 + 0x4C);
}

VERIFY(0x02285524, func_02285524);
