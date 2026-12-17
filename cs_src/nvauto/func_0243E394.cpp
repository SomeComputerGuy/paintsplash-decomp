#include "paintsplash.h"

static void func_0243E394(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0243E394, void, arg0, arg1);
    gabi::call<void>(0x02342998, arg1, gabi::load<s32>(arg0), 1);
    gabi::call<void>(0x02342508, (s32)gabi::cpu->r[3], 1, gabi::load<s32>(arg0 + 0xC), 0x10, 0x10047B6C);
    if ((s32)gabi::load<u8>(gabi::load<s32>(arg0 + 0xC)) != 0 && gabi::call<s32>(0x025DED84, gabi::load<s32>(arg0)) == 0) {
        gabi::call<void>(0x025DEDF4, gabi::load<s32>(arg0), gabi::load<s32>(arg0 + 0xC));
    }
}

VERIFY(0x0243E394, func_0243E394);
