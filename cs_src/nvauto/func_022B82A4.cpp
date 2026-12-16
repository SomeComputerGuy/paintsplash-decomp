#include "paintsplash.h"

static void func_022B82A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B82A4, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0xAB020) != 0) {
        gabi::call<s32>(0x022B8138, arg0);
        gabi::store<u8>(arg0 + 0xAB020, 0u);
    }
}

VERIFY(0x022B82A4, func_022B82A4);
