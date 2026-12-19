#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Self024B36C4);

static void findAndTag_024B36C4(Self024B36C4* self)
{
    PAINTSPLASH_FUNC(0x024B36C4, void, self);
    u32 node = gabi::load<u32>(gabi::load<u32>(g_100B5F40.get() + 0x7Cu) + 0x24u);
    if (node == 0u) return;
    u32 matched = gabi::call<u32>(0x02375E90, node, 0x10058A9Cu);
    if (matched == 0u) return;
    gabi::store<u8>(matched + 8u, (u8)gabi::ea(self));
}

VERIFY(0x024B36C4, findAndTag_024B36C4);
