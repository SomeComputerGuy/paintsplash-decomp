#include "paintsplash.h"

static s32 func_0267384C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0267384C, s32, arg0);
    return gabi::load<s32>(arg0 + 8);
}

VERIFY(0x0267384C, func_0267384C);
