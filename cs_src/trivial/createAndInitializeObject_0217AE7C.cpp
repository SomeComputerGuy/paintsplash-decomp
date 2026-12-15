#include "paintsplash.h"

static u32 createAndInitializeObject_0217AE7C(u32 selfAddress, u32 argument)
{
    PAINTSPLASH_FUNC(0x0217AE7C, u32, selfAddress, argument);
    u32 object = selfAddress;
    if (object == 0) {
        object = gabi::call<u32>(0x02413DAC, 0x1F8u);
        if (object == 0)
            return object;
    }
    gabi::call<void>(0x02132C44, object);
    gabi::call<void>(0x02130DFC, object + 0x1DCu);
    gabi::store<u32>(object + 0x1E8u, argument);
    gabi::store<u32>(object + 0x4u, 0x1001D21Cu);
    gabi::store<u32>(object + 0x1E0u, 0x1001D27Cu);
    gabi::store<u32>(object + 0x1F0u, 0u);
    gabi::store<u32>(object + 0x1F4u, 0u);
    gabi::store<u32>(object + 0x1ECu, 0u);
    return object;
}

VERIFY(0x0217AE7C, createAndInitializeObject_0217AE7C);
