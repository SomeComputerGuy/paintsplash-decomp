#include "paintsplash.h"

static s32 func_02258EF0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02258EF0, s32, arg0);
    return gabi::load<s32>(arg0 + 0x10);
}

VERIFY(0x02258EF0, func_02258EF0);
