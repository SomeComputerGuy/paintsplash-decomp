#include "paintsplash.h"

static s32 func_0221163C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0221163C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x40);
}

VERIFY(0x0221163C, func_0221163C);
