#include "paintsplash.h"

static s32 func_02008344(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02008344, s32, arg0);
    return gabi::load<s32>(arg0 + 8);
}

VERIFY(0x02008344, func_02008344);
