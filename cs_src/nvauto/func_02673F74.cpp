#include "paintsplash.h"

static s32 func_02673F74(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02673F74, s32, arg0);
    return gabi::load<s32>(arg0 + 0x1C4);
}

VERIFY(0x02673F74, func_02673F74);
