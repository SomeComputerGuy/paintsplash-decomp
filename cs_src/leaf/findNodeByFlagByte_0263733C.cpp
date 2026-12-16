#include "paintsplash.h"

static u32 findNodeByFlagByte_0263733C(u32 self)
{
    PAINTSPLASH_FUNC(0x0263733C, u32, self);
    u32 node = self, next = gabi::load<u32>(self + 8u);
    while (gabi::load<u8>(next + 0x39u) == 0) {
        node = next, next = gabi::load<u32>(node + 8u);
    }
    return node;
}

VERIFY(0x0263733C, findNodeByFlagByte_0263733C);
