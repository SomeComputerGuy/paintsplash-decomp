#include "paintsplash.h"
#include "g_globals.h"

static void forwardCalls_02592434(u32 self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02592434, void, self, argument);
    u32 object = gabi::call<u32>(0x0265E8E0, self);
    u32 holder = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    u32 nested, result;
    gabi::store<u32>(holder + 0x14u, 1u), nested = gabi::load<u32>(object + 0x20u), result = gabi::call<u32>(0x0211E564, argument);
    gabi::call<void>(0x0266AEFC, self, nested, result);
}

VERIFY(0x02592434, forwardCalls_02592434);
