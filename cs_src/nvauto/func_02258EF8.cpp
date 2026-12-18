#include "paintsplash.h"

static s32 func_02258EF8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02258EF8, s32, arg0);
    return gabi::load<s32>(arg0 + 0x14);
}

VERIFY(0x02258EF8, func_02258EF8);
