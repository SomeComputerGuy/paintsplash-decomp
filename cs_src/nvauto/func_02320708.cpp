#include "paintsplash.h"

static s32 func_02320708(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02320708, s32, arg0);
    return gabi::load<s32>(arg0 + 0xC7C);
}

VERIFY(0x02320708, func_02320708);
