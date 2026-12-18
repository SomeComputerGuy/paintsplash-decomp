#include "paintsplash.h"

static s32 func_02648914(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02648914, s32, arg0);
    return gabi::load<s32>(arg0 + 8);
}

VERIFY(0x02648914, func_02648914);
