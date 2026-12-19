#include "paintsplash.h"
#include "g_globals.h"

static void forwardFloat02366C74_02551DE0(f32 value)
{
    PAINTSPLASH_FUNC(0x02551DE0, void, value);
    u32 node = g_100B5EEC.get();
    node = gabi::load<u32>(node + 0x188u);
    node = gabi::load<u32>(node + 8u);
    node = gabi::load<u32>(node + 0x5Cu);
    u32 object = gabi::load<u32>(node);
    if (object == 0) return;
    gabi::tail_ptr<void>(0x02366C74u, object, value);
}

VERIFY(0x02551DE0, forwardFloat02366C74_02551DE0);
