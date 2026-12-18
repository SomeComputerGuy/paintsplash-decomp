#include "paintsplash.h"

static s32 func_025A0834(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025A0834, s32, arg0);
    return gabi::load<s32>(arg0 + 0x28);
}

VERIFY(0x025A0834, func_025A0834);
