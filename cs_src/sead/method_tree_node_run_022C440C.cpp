#include "paintsplash.h"

static u32 run022C440C(u32 self)
{
    PAINTSPLASH_FUNC(0x022C440C, u32, self);
    gabi::call<void>(0x022C434C, self);
    gabi::call<void>(0x02260490, self);
    return gabi::call<u32>(0x0225F9C4, self);
}

VERIFY(0x022C440C, run022C440C);
