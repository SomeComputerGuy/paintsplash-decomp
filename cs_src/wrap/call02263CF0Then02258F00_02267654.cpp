#include "paintsplash.h"

static u32 call02263CF0Then02258F00_02267654(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02267654, u32, self, argument);
    u32 result = gabi::call<u32>(0x02263CF0, self);
    return gabi::call<u32>(0x02258F00, result, argument);
}

VERIFY(0x02267654, call02263CF0Then02258F00_02267654);
