#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Self02540250);

static void callPair_02540250(Self02540250* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02540250, void, self, arg);
    u32 inner = gabi::call<u32>(0x025FDCD0, self);
    gabi::call<void>(0x025FD010, inner, self, arg);
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()) + 0x14u, 1u);
}

VERIFY(0x02540250, callPair_02540250);
