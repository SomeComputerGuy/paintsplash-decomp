#include "paintsplash.h"

static s32 func_0211E628(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0211E628, s32, arg0);
    return gabi::load<s32>(arg0 + 0x18);
}

VERIFY(0x0211E628, func_0211E628);
