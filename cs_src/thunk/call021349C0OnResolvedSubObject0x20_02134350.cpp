#include "paintsplash.h"

static u32 call021349C0OnResolvedSubObject0x20_02134350(u8* self)
{
    PAINTSPLASH_FUNC(0x02134350, u32, self);
    u32 resolved = gabi::call<u32>(0x02414A40, self + 0x20);
    return gabi::call<u32>(0x021349C0, resolved);
}

VERIFY(0x02134350, call021349C0OnResolvedSubObject0x20_02134350);
