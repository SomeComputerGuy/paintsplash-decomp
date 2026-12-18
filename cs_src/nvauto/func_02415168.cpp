#include "paintsplash.h"

static s32 func_02415168(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02415168, s32, arg0);
    return gabi::load<s32>(arg0 + 0x30);
}

VERIFY(0x02415168, func_02415168);
