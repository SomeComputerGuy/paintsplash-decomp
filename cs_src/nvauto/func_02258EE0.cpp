#include "paintsplash.h"

static s32 func_02258EE0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02258EE0, s32, arg0);
    return gabi::load<s32>(arg0 + 0xC);
}

VERIFY(0x02258EE0, func_02258EE0);
