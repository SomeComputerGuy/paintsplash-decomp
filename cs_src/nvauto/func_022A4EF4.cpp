#include "paintsplash.h"

static s32 func_022A4EF4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A4EF4, s32, arg0);
    return gabi::load<s32>(arg0 + 0x14);
}

VERIFY(0x022A4EF4, func_022A4EF4);
