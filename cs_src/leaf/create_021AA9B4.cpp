#include "paintsplash.h"

static u32 create021AA9B4()
{
    PAINTSPLASH_FUNC(0x021AA9B4, u32);
    u32 object = gabi::call<u32>(0x02413DACu, 0x18u);
    if (object != 0u) gabi::store<u32>(object, 0u); if (object + 4u != 0u) gabi::store<u32>(object + 4u, 0u); if (object + 8u != 0u) gabi::store<u32>(object + 8u, 0u); gabi::store<u8>(object + 0x15u, 0u); gabi::store<u8>(object + 0x14u, 1u);
    return object;
}

VERIFY(0x021AA9B4, create021AA9B4);
