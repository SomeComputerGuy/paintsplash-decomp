#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Self02540148);

static void callPair_02540148(Self02540148* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02540148, void, self, arg);
    u32 inner = gabi::call<u32>(0x025FDCD0, self);
    gabi::call<void>(0x025EEC7C, inner, self, arg);
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()) + 0x14u, 1u);
}

VERIFY(0x02540148, callPair_02540148);
