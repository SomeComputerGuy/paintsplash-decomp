#include "paintsplash.h"

static s32 func_02192F7C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02192F7C, s32, arg0);
    return gabi::load<s32>(arg0 + 8);
}

VERIFY(0x02192F7C, func_02192F7C);
