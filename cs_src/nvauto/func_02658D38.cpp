#include "paintsplash.h"

static s32 func_02658D38(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02658D38, s32, arg0);
    return gabi::load<s32>(arg0 + 0x34);
}

VERIFY(0x02658D38, func_02658D38);
