#include "paintsplash.h"

static s32 func_0243E98C()
{
    PAINTSPLASH_FUNC(0x0243E98C, s32);
    if (gabi::call<s32>(0x025DC46C) != 0 || gabi::call<s32>(0x025DD38C) != 0 || gabi::call<s32>(0x025DD43C) != 0 || gabi::call<s32>(0x025DD4C4) != 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x0243E98C, func_0243E98C);
