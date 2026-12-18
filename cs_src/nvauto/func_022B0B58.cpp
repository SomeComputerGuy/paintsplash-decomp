#include "paintsplash.h"

static s32 func_022B0B58(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B0B58, s32, arg0);
    return gabi::load<s32>(arg0 + 8);
}

VERIFY(0x022B0B58, func_022B0B58);
