#include "paintsplash.h"

static s32 func_02192F84(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02192F84, s32, arg0);
    return gabi::load<s32>(arg0 + 8);
}

VERIFY(0x02192F84, func_02192F84);
