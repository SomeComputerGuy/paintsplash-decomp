#include "paintsplash.h"

static s32 func_025D300C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025D300C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x68);
}

VERIFY(0x025D300C, func_025D300C);
