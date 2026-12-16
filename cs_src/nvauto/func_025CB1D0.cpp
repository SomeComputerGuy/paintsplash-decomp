#include "paintsplash.h"

static s32 func_025CB1D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025CB1D0, s32, arg0);
    if ((s32)gabi::load<u8>(arg0 + 4) == 0) {
        return 0;
    }
    gabi::call<s32>(0x025C8434, arg0);
    return gabi::call<s32>(0x025C8D0C, arg0);
}

VERIFY(0x025CB1D0, func_025CB1D0);
