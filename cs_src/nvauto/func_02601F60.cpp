#include "paintsplash.h"

static s32 func_02601F60(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02601F60, s32, arg0);
    if (gabi::call<s32>(0x0260AC20, arg0 + 8) == 0 || gabi::call<s32>(0x02609988, arg0 + 0x340) == 0 || gabi::call<s32>(0x026009A0, arg0 + 0x360) == 0 || gabi::call<s32>(0x0260139C, arg0 + 0x388) == 0) {
        return 0;
    }
    return 1;
}

VERIFY(0x02601F60, func_02601F60);
