#include "paintsplash.h"

static void func_0230BB30(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230BB30, void, arg0);
    if (gabi::call<s32>(0x0230CAB0, gabi::call<s32>(0x02306AC4, arg0)) == 0) {
        gabi::store<s32>(arg0 + 0xC, 2);
        gabi::store<f32>(arg0 + 0x10, gabi::load<f32>(0x100361A8u));
    }
}

VERIFY(0x0230BB30, func_0230BB30);
