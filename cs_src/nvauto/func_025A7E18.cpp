#include "paintsplash.h"

static void func_025A7E18(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025A7E18, void, arg0);
    if (gabi::load<s32>(arg0 + 0x11C) != 0 && gabi::call<s32>(0x025A5E0C, arg0) != 0 && gabi::call<s32>(0x025A603C, arg0) != 0 && gabi::call<s32>(0x025A68E4, arg0) != 0) {
        gabi::call<s32>(0x025A76A4, arg0);
    }
}

VERIFY(0x025A7E18, func_025A7E18);
