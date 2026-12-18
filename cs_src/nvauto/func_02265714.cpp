#include "paintsplash.h"

static s32 func_02265714(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02265714, s32, arg0);
    return gabi::load<s32>(arg0 + 0x3B4);
}

VERIFY(0x02265714, func_02265714);
