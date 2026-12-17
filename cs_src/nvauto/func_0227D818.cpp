#include "paintsplash.h"

static void func_0227D818(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0227D818, void, arg0, arg1);
    gabi::call<s32>(0x0227C5F4, arg0, arg1, gabi::call<s32>(0x02265704, arg1), 0);
    if (!(gabi::load<u32>(gabi::call<s32>(0x0225B5D8, arg1) + 0x18) >> 0x11 & 1)) {
        gabi::call<s32>(0x0227C8D0, arg0, arg1);
        gabi::call<s32>(0x0227D0AC, arg0, arg1);
    }
}

VERIFY(0x0227D818, func_0227D818);
