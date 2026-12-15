#include "paintsplash.h"

static u32 run022C8B0C(u32 self)
{
    PAINTSPLASH_FUNC(0x022C8B0C, u32, self);
    gabi::call<void>(0x0225DFA4, self);
    gabi::call<void>(0x0225F9C4, self);
    return gabi::call<u32>(0x0225FC34, self);
}

VERIFY(0x022C8B0C, run022C8B0C);
