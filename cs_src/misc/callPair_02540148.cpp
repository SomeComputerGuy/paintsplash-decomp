#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self02540148);

static void callPair_02540148(Self02540148* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02540148, void, self, arg);
    u32 inner = gabi::call<u32>(0x025FDCD0, self);
    gabi::call<void>(0x025EEC7C, inner, self, arg);
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)) + 0x14u, 1u);
}

VERIFY(0x02540148, callPair_02540148);
