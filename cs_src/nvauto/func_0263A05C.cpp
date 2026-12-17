#include "paintsplash.h"

static s32 func_0263A05C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0263A05C, s32, arg0, arg1);
    gabi::call<void>(0xC00047C0, arg1 + 0x2C);
    if (gabi::load<s32>(arg1 + 0x20) != 0) {
        do {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1) + 0xC), arg1);
            gabi::store<s32>(arg1 + 0x20, 0);
            gabi::call<void>(0xC0004790, arg1 + 0x50);
            gabi::call<void>(0xC00047C0, arg1 + 0x2C);
        } while (gabi::load<s32>(arg1 + 0x20) != 0);
        return 0;
    }
    return 0;
}

VERIFY(0x0263A05C, func_0263A05C);
