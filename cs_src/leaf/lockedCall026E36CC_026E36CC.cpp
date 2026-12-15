#include "paintsplash.h"

static u32 lockedCall026E36CC(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x026E36CC, u32, self, argument);
    gabi::call<void>(0xC0004708u, self + 4u);
    u32 result = gabi::call<u32>(0x026E35F0u, self, argument, 0x026E3654u, 0u);
    gabi::call<void>(0xC00047B0u, self + 4u);
    return result;
}

VERIFY(0x026E36CC, lockedCall026E36CC);
