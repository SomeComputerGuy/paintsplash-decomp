#include "paintsplash.h"

static s32 func_02265414(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02265414, s32, arg0);
    return gabi::load<s32>(arg0 + 0x388);
}

VERIFY(0x02265414, func_02265414);
