#include "paintsplash.h"

static void setFloatField24_02267560(u32 self, f32 value)
{
    PAINTSPLASH_FUNC(0x02267560, void, self, value);
    u32 target = gabi::call<u32>(0x02263CF0, self);
    gabi::call<void>(0x02258F18, target, value);
}

VERIFY(0x02267560, setFloatField24_02267560);
