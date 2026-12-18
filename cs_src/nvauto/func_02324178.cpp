#include "paintsplash.h"

static s32 func_02324178(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02324178, s32, arg0);
    return gabi::load<s32>(arg0 + 0x58);
}

VERIFY(0x02324178, func_02324178);
