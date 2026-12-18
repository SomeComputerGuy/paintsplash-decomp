#include "paintsplash.h"

static s32 func_022C4B38(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C4B38, s32, arg0);
    return gabi::load<s32>(arg0 + 0x9A4);
}

VERIFY(0x022C4B38, func_022C4B38);
