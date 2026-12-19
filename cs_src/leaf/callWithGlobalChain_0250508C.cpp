#include "paintsplash.h"
#include "g_globals.h"

static void callWithGlobalChain_0250508C(u32 first, u32 second, f32 value)
{
    PAINTSPLASH_FUNC(0x0250508C, void, first, second, value);
    u32 node = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188u) + 0x4u) + 0x1BCu));
    u32 element = gabi::load<u32>(gabi::load<u32>(node + 0x180u) + (gabi::load<u32>(node + 0x19Cu) << 2));
    gabi::call<void>(0x02361D30, gabi::load<u32>(element + 0x164u), first, second, value);
}

VERIFY(0x0250508C, callWithGlobalChain_0250508C);
