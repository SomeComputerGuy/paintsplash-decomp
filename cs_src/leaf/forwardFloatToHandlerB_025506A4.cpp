#include "paintsplash.h"

static const u32 kInnerGlobal025506A4 = 0x100B5EECu;

static void forwardFloatToHandlerB_025506A4(f32 value)
{
    PAINTSPLASH_FUNC(0x025506A4, void, value);
    u32 inner = gabi::load<u32>(gabi::load<u32>(kInnerGlobal025506A4) + 0x188u);
    if ((u32)gabi::load<u32>(inner + 4u) == 0u) {
        return;
    }
    u32 found = gabi::call<u32>(0x02375E90u, gabi::load<u32>(inner + 4u), 0x10077DE4u);
    if (found == 0u) {
        return;
    }
    gabi::call<void>(0x0236F660u, found, value);
}

VERIFY(0x025506A4, forwardFloatToHandlerB_025506A4);
