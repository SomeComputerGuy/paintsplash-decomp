#include "paintsplash.h"
#include "g_globals.h"

static void forwardTo0223E36C_02505984(u32 self, f32 f1, f32 f2)
{
    PAINTSPLASH_FUNC(0x02505984, void, self, f1, f2);
    u32 first = g_100B5EEC.get();
    u32 second = gabi::load<u32>(first + 0x188u);
    u32 third = gabi::load<u32>(second + 0x4u);
    u32 fourth = gabi::load<u32>(third + 0x1BCu);
    u32 object = gabi::load<u32>(fourth);
    gabi::call<void>(0x0223E36C, object, self, f1, f2);
}

VERIFY(0x02505984, forwardTo0223E36C_02505984);
