#include "paintsplash.h"

static u32 checkPair_0241FDB0(u8* self)
{
    PAINTSPLASH_FUNC(0x0241FDB0, u32, self);
    u32 inner = gabi::ea(self) + 0x2C8u;
    if ((s32)gabi::call<s32>(0x02630A74, inner, 0x100458C4u, 0u) == 0) return 1u;
    if ((s32)gabi::call<s32>(0x026320CC, inner, 0u) != 0) return 0u;
    return 1u;
}

VERIFY(0x0241FDB0, checkPair_0241FDB0);
