#include "paintsplash.h"

static s32 func_02390BC8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02390BC8, s32, arg0);
    return gabi::load<s32>(arg0 + 0x2C);
}

VERIFY(0x02390BC8, func_02390BC8);
