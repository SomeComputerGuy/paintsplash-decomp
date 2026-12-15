#include "paintsplash.h"

static u32 callSubObjectMethod_0215C9D0(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0215C9D0, u32, self, arg);
    gabi::call<void>(0x0215C924, self);
    return gabi::call<u32>(0x025E4644, self + 0x7B8u, arg);
}

VERIFY(0x0215C9D0, callSubObjectMethod_0215C9D0);
