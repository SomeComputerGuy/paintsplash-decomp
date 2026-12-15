#include "paintsplash.h"

static u32 call02134AD0OnResolvedSubObject0x260_0217AD10(u8* self)
{
    PAINTSPLASH_FUNC(0x0217AD10, u32, self);
    u32 resolved = gabi::call<u32>(0x02414A40, self + 0x260);
    return gabi::call<u32>(0x02134AD0, resolved);
}

VERIFY(0x0217AD10, call02134AD0OnResolvedSubObject0x260_0217AD10);
