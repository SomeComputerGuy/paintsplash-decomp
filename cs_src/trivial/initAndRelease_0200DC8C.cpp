#include "paintsplash.h"

static u32 initAndRelease_0200DC8C(u8* self, u8* owner)
{
    PAINTSPLASH_FUNC(0x0200DC8C, u32, self, owner);
    u32 arg6 = gabi::load<u32>(gabi::ea(owner) + 4u);
    gabi::call<void>(0x0200834C, self, owner, 0u, arg6);
    return gabi::call<u32>(0x02006A78, owner);
}

VERIFY(0x0200DC8C, initAndRelease_0200DC8C);
