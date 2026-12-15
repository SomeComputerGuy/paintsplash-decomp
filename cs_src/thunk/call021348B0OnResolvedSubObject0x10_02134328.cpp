#include "paintsplash.h"

static u32 call021348B0OnResolvedSubObject0x10_02134328(u8* self)
{
    PAINTSPLASH_FUNC(0x02134328, u32, self);
    u32 resolved = gabi::call<u32>(0x02414A40, self + 0x10);
    return gabi::call<u32>(0x021348B0, resolved);
}

VERIFY(0x02134328, call021348B0OnResolvedSubObject0x10_02134328);
