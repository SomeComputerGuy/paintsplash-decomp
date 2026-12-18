#include "paintsplash.h"

static s32 func_022AED48(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AED48, s32, arg0);
    return gabi::load<s32>(arg0 + 0x6C);
}

VERIFY(0x022AED48, func_022AED48);
