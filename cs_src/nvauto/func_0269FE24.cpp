#include "paintsplash.h"

static s32 func_0269FE24(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0269FE24, s32, arg0);
    gabi::call<void>(0x0269FDBC, arg0 + 4, arg0);
    return gabi::load<s32>(arg0 + 8);
}

VERIFY(0x0269FE24, func_0269FE24);
