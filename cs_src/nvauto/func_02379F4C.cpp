#include "paintsplash.h"

static s32 func_02379F4C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02379F4C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x70);
}

VERIFY(0x02379F4C, func_02379F4C);
