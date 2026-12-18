#include "paintsplash.h"

static s32 func_02006A50(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02006A50, s32, arg0);
    return gabi::load<s32>(arg0 + 0x10);
}

VERIFY(0x02006A50, func_02006A50);
