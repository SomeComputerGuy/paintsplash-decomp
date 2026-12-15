#include "paintsplash.h"

static u32 resolveObject020E9974(u32 object, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x020E9974, u32, object, first, second);
    if (first == 0 || second == 0) {
        return 0;
    }
    u32 field = gabi::load<u32>(second + 0xE0u);
    if (field == 0) {
        return 0;
    }
    return gabi::call<u32>(0x020E8E00, object, first, field);
}

VERIFY(0x020E9974, resolveObject020E9974);
