#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Self025402A8);

static void callPair_025402A8(Self025402A8* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x025402A8, void, self, arg);
    u32 inner = gabi::call<u32>(0x025FDCD0, self);
    gabi::call<void>(0x025FD138, inner, self, arg);
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()) + 0x14u, 1u);
}

VERIFY(0x025402A8, callPair_025402A8);
