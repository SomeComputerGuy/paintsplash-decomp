#include "paintsplash.h"

static s32 func_025FEDF0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025FEDF0, s32, arg0);
    s32 temp_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02630134, arg0 + 8);
    if (callRet0 == 0 || ((temp_r3 = gabi::load<s32>(arg0 + 0x100)), temp_r3 == 0 == 0) && gabi::call<s32>(0x0233A9A8, temp_r3) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x025FEDF0, func_025FEDF0);
