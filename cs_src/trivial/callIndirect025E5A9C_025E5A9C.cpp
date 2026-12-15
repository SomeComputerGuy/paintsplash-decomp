#include "paintsplash.h"

static u32 callIndirect025E5A9C(u32 unused, u32 object, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x025E5A9C, u32, unused, object, arg4, arg5);
    u32 resolved = gabi::call<u32>(0x025E4604, object);
    if (resolved == 0) {
        return resolved;
    }
    resolved = gabi::call<u32>(0x025E4604, object);
    u32 inner = gabi::load<u32>(resolved + 0xA0u);
    u32 func = gabi::load<u32>(inner + 0x16Cu);
    return gabi::call_ptr<u32>(func, resolved, arg4, arg5);
}

VERIFY(0x025E5A9C, callIndirect025E5A9C);
