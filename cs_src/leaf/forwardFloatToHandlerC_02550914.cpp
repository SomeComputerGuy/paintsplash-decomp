#include "paintsplash.h"

static const u32 kInnerGlobal02550914 = 0x100B5EECu;

static void forwardFloatToHandlerC_02550914(f32 value)
{
    PAINTSPLASH_FUNC(0x02550914, void, value);
    u32 inner = gabi::load<u32>(gabi::load<u32>(kInnerGlobal02550914) + 0x188u);
    if ((u32)gabi::load<u32>(inner + 4u) == 0u) {
        return;
    }
    u32 found = gabi::call<u32>(0x02375E90u, gabi::load<u32>(inner + 4u), 0x10077E04u);
    if (found == 0u) {
        return;
    }
    gabi::call<void>(0x0236F4C0u, found, value);
}

VERIFY(0x02550914, forwardFloatToHandlerC_02550914);
