#include "paintsplash.h"

static s32 func_0226544C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226544C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x390);
}

VERIFY(0x0226544C, func_0226544C);
