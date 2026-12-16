#include "paintsplash.h"

static void func_024170B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024170B8, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0x10) == 0) {
        gabi::call<s32>(0x024159EC, gabi::load<s32>(arg0 + 0x20));
        gabi::call<s32>(0x025DDE0C, 0, 8);
        gabi::store<s32>(arg0, 0);
        gabi::store<u8>(arg0 + 0x10, 1u);
    }
}

VERIFY(0x024170B8, func_024170B8);
