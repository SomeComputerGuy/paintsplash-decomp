#include "paintsplash.h"

static s32 func_025A0510(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025A0510, s32, arg0);
    return gabi::load<s32>(arg0 + 0x28);
}

VERIFY(0x025A0510, func_025A0510);
