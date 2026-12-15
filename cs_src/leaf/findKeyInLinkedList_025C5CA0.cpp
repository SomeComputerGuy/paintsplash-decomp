#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object025C5CA0);

static u32 findKeyInLinkedList_025C5CA0(Object025C5CA0* self, u32 key)
{
    PAINTSPLASH_FUNC(0x025C5CA0, u32, self, key);
    u32 table = gabi::load<u32>(gabi::ea(self) + 0x25Cu); u32 node = gabi::load<u32>(table);
    if ((s32)node == 0) return 0u;
    for (;;) {
        u32 mapped = gabi::call<u32>(0x02414A40, key); u32 hit = gabi::call<u32>(0x025D437C, node, mapped);
        if ((s32)hit != 0) return 1u;
        node = gabi::load<u32>(node + 0x24u); if ((s32)node == 0) return 0u;
    }
}

VERIFY(0x025C5CA0, findKeyInLinkedList_025C5CA0);
