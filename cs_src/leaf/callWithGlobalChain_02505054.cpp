#include "paintsplash.h"
#include "g_globals.h"

static void callWithGlobalChain_02505054(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02505054, void, first, second);
    u32 node = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188u) + 0x4u) + 0x1BCu));
    u32 element = gabi::load<u32>(gabi::load<u32>(node + 0x180u) + (gabi::load<u32>(node + 0x19Cu) << 2));
    gabi::call<void>(0x02360EBC, gabi::load<u32>(element + 0x164u), first, second);
}

VERIFY(0x02505054, callWithGlobalChain_02505054);
