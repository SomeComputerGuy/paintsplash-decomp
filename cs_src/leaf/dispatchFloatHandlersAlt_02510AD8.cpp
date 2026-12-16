#include "paintsplash.h"

static void dispatchFloatHandlersAlt_02510AD8(u32 self, u32 mode, f32 factorA, f32 factorB)
{
    PAINTSPLASH_FUNC(0x02510AD8, void, self, mode, factorA, factorB);
    if (mode != 0u) {
        gabi::call<void>(0x02262EB4, self, factorA);
        gabi::call<void>(0x02262F5C, self, factorB);
        return;
    }
    f32 extra = gabi::call<f32>(0x02260AF4, self);
    u32 holder = gabi::load<u32>(self + 0x974u);
    u32 handler = gabi::load<u32>(holder + 0xB4u);
    gabi::call_ptr<u32>(handler, self, factorA, extra, factorB);
}

VERIFY(0x02510AD8, dispatchFloatHandlersAlt_02510AD8);
