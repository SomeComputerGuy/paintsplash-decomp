#include "paintsplash.h"

static s32 func_022FB144(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022FB144, s32, arg0);
    return gabi::load<s32>(arg0 + 0x3C);
}

VERIFY(0x022FB144, func_022FB144);
