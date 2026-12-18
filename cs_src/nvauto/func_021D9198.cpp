#include "paintsplash.h"

static s32 func_021D9198(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021D9198, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x021D9198, func_021D9198);
