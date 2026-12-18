#include "paintsplash.h"

static s32 func_0238F978(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0238F978, s32, arg0);
    return gabi::load<s32>(arg0 + 0x2C);
}

VERIFY(0x0238F978, func_0238F978);
