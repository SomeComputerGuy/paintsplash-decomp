#include "paintsplash.h"

static s32 func_02265704(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02265704, s32, arg0);
    return gabi::load<s32>(arg0 + 0x3B0);
}

VERIFY(0x02265704, func_02265704);
