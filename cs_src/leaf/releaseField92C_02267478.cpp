#include "paintsplash.h"

static u32 releaseField92C_02267478(u8* self)
{
    PAINTSPLASH_FUNC(0x02267478, u32, self);
    u32 field = gabi::load<u32>(gabi::ea(self) + 0x92Cu);
    if ((s32)field == 0) {
        return field;
    }
    u32 result = gabi::call<u32>(0x0225880C, field, 3u);
    gabi::store<u32>(gabi::ea(self) + 0x92Cu, 0u);
    return result;
}

VERIFY(0x02267478, releaseField92C_02267478);
