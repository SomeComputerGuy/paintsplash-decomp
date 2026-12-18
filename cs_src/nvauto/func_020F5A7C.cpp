#include "paintsplash.h"

static s32 func_020F5A7C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020F5A7C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x10);
}

VERIFY(0x020F5A7C, func_020F5A7C);
