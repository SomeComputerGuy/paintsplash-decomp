#include "paintsplash.h"

static u32 lookup02630A74(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02630A74, u32, arg3, arg4, arg5);
    u32 object = gabi::call<u32>(0x02630598, arg3, arg4, arg5);
    if (object == 0) {
        return 1;
    }
    u32 table = gabi::load<u32>(object + 0x78u);
    u32 base = gabi::load<u32>(table);
    u32 entry = gabi::load<u32>(base + ((arg5 << 8) & 0xFFFFFF00u) + 0xBCu);
    if (entry == 0xFFFFFFFFu) {
        return 1;
    }
    return gabi::call<u32>(0x02358510, table, arg5);
}

VERIFY(0x02630A74, lookup02630A74);
