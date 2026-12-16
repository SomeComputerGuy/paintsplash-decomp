#include "paintsplash.h"

static void func_02130AFC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02130AFC, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
        gabi::call<s32>(0x021302F0, arg0);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x44), arg0);
    }
}

VERIFY(0x02130AFC, func_02130AFC);
