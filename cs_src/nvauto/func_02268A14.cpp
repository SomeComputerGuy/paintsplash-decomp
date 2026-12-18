#include "paintsplash.h"

static s32 func_02268A14(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02268A14, s32, arg0);
    return gabi::load<s32>(arg0 + 0x954);
}

VERIFY(0x02268A14, func_02268A14);
