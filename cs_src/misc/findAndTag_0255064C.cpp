#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Self0255064C);

static void findAndTag_0255064C(Self0255064C* self)
{
    PAINTSPLASH_FUNC(0x0255064C, void, self);
    u32 node = gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188u) + 4u);
    if (node == 0u) return;
    u32 matched = gabi::call<u32>(0x02375E90, node, 0x10077DDCu);
    if (matched == 0u) return;
    gabi::store<u8>(matched + 8u, (u8)gabi::ea(self));
}

VERIFY(0x0255064C, findAndTag_0255064C);
