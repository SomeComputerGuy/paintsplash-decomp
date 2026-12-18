#include "paintsplash.h"

static s32 func_0262BDE4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0262BDE4, s32, arg0);
    return gabi::load<s32>(arg0 + 0x114);
}

VERIFY(0x0262BDE4, func_0262BDE4);
