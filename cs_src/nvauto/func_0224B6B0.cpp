#include "paintsplash.h"

static s32 func_0224B6B0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0224B6B0, s32, arg0);
    return gabi::load<s32>(arg0);
}

VERIFY(0x0224B6B0, func_0224B6B0);
