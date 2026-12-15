#include "paintsplash.h"

static const u32 kInnerGlobal024B38D4 = 0x100B5F40u;

static void forwardFloatToHandler_024B38D4(f32 value)
{
    PAINTSPLASH_FUNC(0x024B38D4, void, value);
    u32 inner = gabi::load<u32>(gabi::load<u32>(kInnerGlobal024B38D4) + 0x7Cu);
    if ((u32)gabi::load<u32>(inner + 0x24u) == 0u) {
        return;
    }
    u32 found = gabi::call<u32>(0x02375E90u, gabi::load<u32>(inner + 0x24u), 0x10058AB4u);
    if (found == 0u) {
        return;
    }
    gabi::call<void>(0x0236F4C0u, found, value);
}

VERIFY(0x024B38D4, forwardFloatToHandler_024B38D4);
