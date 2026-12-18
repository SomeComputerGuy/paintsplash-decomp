#include "paintsplash.h"

static s32 func_0228552C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0228552C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x50);
}

VERIFY(0x0228552C, func_0228552C);
