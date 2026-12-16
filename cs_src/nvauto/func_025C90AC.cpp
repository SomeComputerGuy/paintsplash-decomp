#include "paintsplash.h"

static s32 func_025C90AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025C90AC, s32, arg0);
    if ((s32)gabi::load<u8>(arg0 + 4) != 0) {
        return gabi::call<s32>(0x025C8D0C, arg0);
    }
    return 0;
}

VERIFY(0x025C90AC, func_025C90AC);
