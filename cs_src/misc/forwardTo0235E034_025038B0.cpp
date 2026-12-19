#include "paintsplash.h"
#include "g_globals.h"

static void forwardTo0235E034_025038B0(u32 self, f32 f1, f32 f2, f32 f3)
{
    PAINTSPLASH_FUNC(0x025038B0, void, self, f1, f2, f3);
    u32 first = g_100B5EEC.get();
    u32 second = gabi::load<u32>(first + 0x188u);
    u32 third = gabi::load<u32>(second + 0x4u);
    u32 target2 = gabi::load<u32>(third + 0x188u);
    gabi::call<void>(0x0235E034, target2, self, 0u, f1, f2, f3);
}

VERIFY(0x025038B0, forwardTo0235E034_025038B0);
