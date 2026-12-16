#include "paintsplash.h"

static u32 findNodeByFlagByte_02637310(u32 self)
{
    PAINTSPLASH_FUNC(0x02637310, u32, self);
    u32 node = self, next = gabi::load<u32>(self + 8u);
    while (gabi::load<u8>(next + 0x15u) == 0) {
        node = next, next = gabi::load<u32>(node + 8u);
    }
    return node;
}

VERIFY(0x02637310, findNodeByFlagByte_02637310);
