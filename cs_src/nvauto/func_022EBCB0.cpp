#include "paintsplash.h"

static s32 func_022EBCB0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022EBCB0, s32, arg0);
    return gabi::load<s32>(arg0 + 0xB2C);
}

VERIFY(0x022EBCB0, func_022EBCB0);
