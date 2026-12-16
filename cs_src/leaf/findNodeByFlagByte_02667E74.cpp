#include "paintsplash.h"

static u32 findNodeByFlagByte_02667E74(u32 self)
{
    PAINTSPLASH_FUNC(0x02667E74, u32, self);
    u32 node = self, next = gabi::load<u32>(self);
    while (gabi::load<u8>(next + 0x21u) == 0) {
        node = next, next = gabi::load<u32>(node);
    }
    return node;
}

VERIFY(0x02667E74, findNodeByFlagByte_02667E74);
