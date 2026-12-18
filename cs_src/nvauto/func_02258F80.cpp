#include "paintsplash.h"

static s32 func_02258F80(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02258F80, s32, arg0);
    return gabi::load<s32>(arg0 + 0x34);
}

VERIFY(0x02258F80, func_02258F80);
