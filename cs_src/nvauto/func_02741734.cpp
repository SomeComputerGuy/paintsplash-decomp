#include "paintsplash.h"

static s32 func_02741734(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02741734, s32, arg0);
    if (gabi::load<u32>(arg0 + 0x24) >= 0x10) {
        return gabi::load<s32>(arg0 + 0x1C);
    }
    return arg0 + 0xC;
}

VERIFY(0x02741734, func_02741734);
