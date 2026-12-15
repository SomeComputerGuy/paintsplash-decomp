#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object021C7F78);

static u32 findEntry021C7F78(Object021C7F78* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x021C7F78, u32, self, argument);
    for (u32 index = 0; index < 16; index++) {
        u32 entry = gabi::load<u32>(gabi::ea(self) + 0xA4u + index * 4u);
        if (entry == 0) continue;
        u32 result = gabi::call<u32>(0x021C8DC4, entry, argument);
        if (result != 0) return result;
    }
    return 0;
}

VERIFY(0x021C7F78, findEntry021C7F78);
