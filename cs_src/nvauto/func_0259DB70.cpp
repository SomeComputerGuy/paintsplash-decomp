#include "paintsplash.h"

static s32 func_0259DB70(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0259DB70, s32, arg0);
    return gabi::load<s32>(arg0 + 0x30);
}

VERIFY(0x0259DB70, func_0259DB70);
