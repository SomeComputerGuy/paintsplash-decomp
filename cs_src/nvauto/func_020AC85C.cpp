#include "paintsplash.h"

static s32 func_020AC85C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020AC85C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x40);
}

VERIFY(0x020AC85C, func_020AC85C);
