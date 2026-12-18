#include "paintsplash.h"

static s32 func_0238F998(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0238F998, s32, arg0);
    return gabi::load<s32>(arg0 + 0x68);
}

VERIFY(0x0238F998, func_0238F998);
