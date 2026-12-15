#include "paintsplash.h"

static void setPairedFields_02263D60(u32 self, u32 value4, u32 value5)
{
    PAINTSPLASH_FUNC(0x02263D60, void, self, value4, value5);
    u32 target = gabi::call<u32>(0x02263CF0, self);
    gabi::call<void>(0x02258E14, target, value4, value5);
}

VERIFY(0x02263D60, setPairedFields_02263D60);
