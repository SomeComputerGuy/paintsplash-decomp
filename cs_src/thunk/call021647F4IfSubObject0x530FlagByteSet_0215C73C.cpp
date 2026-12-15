#include "paintsplash.h"

static u32 call021647F4IfSubObject0x530FlagByteSet_0215C73C(u8* self)
{
    PAINTSPLASH_FUNC(0x0215C73C, u32, self);
    u32 resolved = gabi::call<u32>(0x02414A40, self + 0x530);
    u32 updated = gabi::call<u32>(0x02134AD0, resolved);
    if (gabi::load<u8>(updated + 0x1u) == 0u) return updated;
    return gabi::call<u32>(0x021647F4, updated);
}

VERIFY(0x0215C73C, call021647F4IfSubObject0x530FlagByteSet_0215C73C);
