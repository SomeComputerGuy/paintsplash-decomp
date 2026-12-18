#include "paintsplash.h"

static s32 func_02478E98(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02478E98, s32, arg0);
    return gabi::load<s32>(arg0 + 8);
}

VERIFY(0x02478E98, func_02478E98);
