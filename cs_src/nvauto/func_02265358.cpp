#include "paintsplash.h"

static s32 func_02265358(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02265358, s32, arg0);
    return gabi::load<s32>(arg0 + 0x37C);
}

VERIFY(0x02265358, func_02265358);
