#include "paintsplash.h"

static u32 call02630A74WithGlobal_0218A660(u8* self)
{
    PAINTSPLASH_FUNC(0x0218A660, u32, self);
    u32 result = gabi::call<u32>(0x02630A74, self + 0x190, 0x1001F294u, 1u);
    return result ^ 1;
}

VERIFY(0x0218A660, call02630A74WithGlobal_0218A660);
