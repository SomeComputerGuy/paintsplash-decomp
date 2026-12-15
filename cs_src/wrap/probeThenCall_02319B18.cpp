#include "paintsplash.h"

static u32 probeThenCall_02319B18(u32 unusedSelf, u32 argument)
{
    PAINTSPLASH_FUNC(0x02319B18, u32, unusedSelf, argument);
    u32 probe = gabi::call<u32>(0x02316494, argument);
    if (probe == 0) {
        return probe;
    }
    return gabi::call<u32>(0x023191D4, 5u, argument, 0u);
}

VERIFY(0x02319B18, probeThenCall_02319B18);
