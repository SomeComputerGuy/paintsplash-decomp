#include "paintsplash.h"

static s32 func_02260964(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02260964, s32, arg0);
    return gabi::load<s32>(arg0 + 0x55C);
}

VERIFY(0x02260964, func_02260964);
