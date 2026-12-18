#include "paintsplash.h"

static s32 func_022C4B40(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C4B40, s32, arg0);
    return gabi::load<s32>(arg0 + 0xA40);
}

VERIFY(0x022C4B40, func_022C4B40);
