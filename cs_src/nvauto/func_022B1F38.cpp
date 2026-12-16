#include "paintsplash.h"

static s32 func_022B1F38(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B1F38, s32, arg0);
    if (gabi::call<s32>(0x022BBB54, gabi::load<s32>(arg0 + 0xB0)) == 0 || gabi::call<s32>(0x0212E398) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x022B1F38, func_022B1F38);
