#include "paintsplash.h"

static s32 func_02192F74(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02192F74, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x02192F74, func_02192F74);
