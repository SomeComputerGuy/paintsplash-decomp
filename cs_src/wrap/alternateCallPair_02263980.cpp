#include "paintsplash.h"


static u32 alternateCallPair_02263980(void* self)
{
    PAINTSPLASH_FUNC(0x02263980, u32, self);
    u32 first = gabi::call<u32>(0x0225A598, self);
    gabi::call<void>(0x021C6FAC, first);
    u32 second = gabi::call<u32>(0x0225A598, self);
    return gabi::call<u32>(0x021C7C48, second);
}

VERIFY(0x02263980, alternateCallPair_02263980);
