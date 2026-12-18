#include "paintsplash.h"

static s32 func_02268474(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02268474, s32, arg0);
    return gabi::load<s32>(arg0 + 0x950);
}

VERIFY(0x02268474, func_02268474);
