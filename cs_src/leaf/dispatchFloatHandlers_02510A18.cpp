#include "paintsplash.h"

static void dispatchFloatHandlers_02510A18(u32 self, u32 mode, f32 entryF1, f32 factorA, f32 factorB)
{
    PAINTSPLASH_FUNC(0x02510A18, void, self, mode, entryF1, factorA, factorB);
    if (mode != 0u) {
        gabi::call<void>(0x02262EB4, self, entryF1);
        gabi::call<void>(0x02262F08, self, factorA);
        gabi::call<void>(0x02262F5C, self, factorB);
        return;
    }
    u32 holder = gabi::load<u32>(self + 0x974u);
    u32 handler = gabi::load<u32>(holder + 0xB4u);
    gabi::call_ptr<u32>(handler, self, entryF1, factorA, factorB);
}

VERIFY(0x02510A18, dispatchFloatHandlers_02510A18);
