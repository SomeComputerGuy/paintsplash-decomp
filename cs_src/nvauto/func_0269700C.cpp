#include "paintsplash.h"

static s32 func_0269700C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0269700C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x84);
}

VERIFY(0x0269700C, func_0269700C);
