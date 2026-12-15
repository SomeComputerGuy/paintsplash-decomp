#include "paintsplash.h"

static u32 storeDerivedGlobalAndTail_0271B8B8(u32 self)
{
    PAINTSPLASH_FUNC(0x0271B8B8, u32, self);
    if (self == 0) return 0u;
    gabi::store<u32>(self + 0x28u, 0x100AF5A4u);
    return gabi::tail_ptr<u32>(0x0270A0BCu, self);
}

VERIFY(0x0271B8B8, storeDerivedGlobalAndTail_0271B8B8);
