#include "paintsplash.h"

static s32 func_0266A6B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0266A6B4, s32, arg0);
    return gabi::load<s32>(arg0 + 0x538);
}

VERIFY(0x0266A6B4, func_0266A6B4);
