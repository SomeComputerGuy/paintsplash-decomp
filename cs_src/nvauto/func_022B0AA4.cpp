#include "paintsplash.h"

static s32 func_022B0AA4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B0AA4, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x022B0AA4, func_022B0AA4);
