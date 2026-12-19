#include "paintsplash.h"
#include "g_globals.h"

static u32 getOrCreateGlobalObject_02463E40(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x02463E40, u32, self, value);
    u32 object = self;
    if (object == 0u) {
        object = gabi::call<u32>(0x02413DAC, 8u);
        if (object == 0u) return 0u;
    }
    u32 previous = g_100B33C4.get();
    gabi::store<u32>(object + 4u, previous), gabi::store<u32>(0x100B33C4u, object), gabi::store<u32>(object, value);
    return object;
}

VERIFY(0x02463E40, getOrCreateGlobalObject_02463E40);
