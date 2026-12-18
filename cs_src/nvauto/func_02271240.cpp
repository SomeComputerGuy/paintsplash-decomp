#include "paintsplash.h"

static s32 func_02271240(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02271240, s32, arg0);
    return gabi::load<s32>(arg0 + 0xF0);
}

VERIFY(0x02271240, func_02271240);
