#include "paintsplash.h"

static void func_0231DB24(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231DB24, void, arg0);
    if (gabi::load<u32>(gabi::call<s32>(0x0225B5D8, arg0) + 0x18) >> 7 & 1 && gabi::call<s32>(0x0231BCC0, arg0) != 0) {
        gabi::call<s32>(0x0231B9D8, arg0, 2);
    }
    gabi::store<s8>(arg0 + 0xA64, (s8)1);
}

VERIFY(0x0231DB24, func_0231DB24);
