#include "paintsplash.h"

static s32 func_02269430(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02269430, s32, arg0);
    return gabi::load<s32>(arg0 + 0x964);
}

VERIFY(0x02269430, func_02269430);
