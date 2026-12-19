#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Self02550980);

static void findAndTag_02550980(Self02550980* self)
{
    PAINTSPLASH_FUNC(0x02550980, void, self);
    u32 node = gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188u) + 4u);
    if (node == 0u) return;
    u32 matched = gabi::call<u32>(0x02375E90, node, 0x10077E0Cu);
    if (matched == 0u) return;
    gabi::store<u8>(matched + 8u, (u8)gabi::ea(self));
}

VERIFY(0x02550980, findAndTag_02550980);
