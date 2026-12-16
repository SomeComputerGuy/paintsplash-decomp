#include "paintsplash.h"

static u32 setFlag0224B120(u32 unusedEntryArg, u32 object, u32 arg3)
{
    PAINTSPLASH_FUNC(0x0224B120, u32, unusedEntryArg, object, arg3);
    if (gabi::load<u8>(object + 0x118u) != 0u) return 1;
    u32 result = gabi::call<u32>(0x02321AB4u, arg3);
    gabi::store<u8>(object + 0x118u, (u8)result);
    return result;
}

VERIFY(0x0224B120, setFlag0224B120);
