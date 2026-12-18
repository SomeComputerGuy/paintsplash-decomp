#include "paintsplash.h"

static s32 func_02660FEC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02660FEC, s32, arg0);
    return gabi::load<s32>(arg0 + 0x158);
}

VERIFY(0x02660FEC, func_02660FEC);
