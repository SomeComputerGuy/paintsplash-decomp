#include "paintsplash.h"

static void func_022600C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022600C0, void, arg0);
    if (gabi::call<s32>(0x0225C8D8, arg0, 0x20) == 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x974) + 0x1AC), arg0);
    }
}

VERIFY(0x022600C0, func_022600C0);
