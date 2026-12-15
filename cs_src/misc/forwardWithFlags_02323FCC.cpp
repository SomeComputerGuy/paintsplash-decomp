#include "paintsplash.h"

static u32 forwardWithFlags_02323FCC(u32 self, s32 argument)
{
    PAINTSPLASH_FUNC(0x02323FCC, u32, self, argument);
    u32 object = gabi::call<u32>(0x02323844, self);
    if (argument == 0) return object;
    u32 marked = gabi::call<u32>(0x0225A598, object);
    gabi::store<u8>(marked + 0xE4u, 1u);
    gabi::call<void>(0x0231E5C4, object, 0x100379C8u, 0u, 1u, 0x46u, 0u, 1u, 0u, 1u);
    return gabi::call<u32>(0x02321300, object, 0xBu);
}

VERIFY(0x02323FCC, forwardWithFlags_02323FCC);
