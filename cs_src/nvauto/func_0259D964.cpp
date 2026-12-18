#include "paintsplash.h"

static s32 func_0259D964(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0259D964, s32, arg0);
    return gabi::load<s32>(arg0 + 0x28);
}

VERIFY(0x0259D964, func_0259D964);
