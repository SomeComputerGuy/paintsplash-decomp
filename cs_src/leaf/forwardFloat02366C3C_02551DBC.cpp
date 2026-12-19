#include "paintsplash.h"
#include "g_globals.h"

static void forwardFloat02366C3C_02551DBC(f32 value)
{
    PAINTSPLASH_FUNC(0x02551DBC, void, value);
    u32 node = g_100B5EEC.get();
    node = gabi::load<u32>(node + 0x188u);
    node = gabi::load<u32>(node + 8u);
    node = gabi::load<u32>(node + 0x5Cu);
    u32 object = gabi::load<u32>(node);
    if (object == 0) return;
    gabi::tail_ptr<void>(0x02366C3Cu, object, value);
}

VERIFY(0x02551DBC, forwardFloat02366C3C_02551DBC);
