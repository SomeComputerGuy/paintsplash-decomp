#include "paintsplash.h"

struct Node02163B70 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x10[0x8];
    be<u32> mField0x10;
    u8 _pad0x28[0x14];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Node02163B70, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Node02163B70, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Node02163B70, mField0x28, 0x28);

static void processNodes_02163B70(u8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02163B70, void, self, argument);
    u8* current = self;
    for (u32 count = 10; count != 0; count--) {
        u32 word0 = gabi::load<u32>(gabi::ea(current) + 0x28u);
        current += 0x28;
        Node02163B70* node = reinterpret_cast<Node02163B70*>(current);
        u32 combined = word0 | node->mField0x4.get();
        u32 lead = combined ? static_cast<u32>(__builtin_clz(combined)) : 32u;
        u32 mask = ((lead << 27) | (lead >> 5)) & 0xFFu;
        if (((mask ^ 1u) & 0xFFu) == 0)
            continue;
        u32 field0x10 = node->mField0x10.get();
        if (field0x10 != 0)
            gabi::call<void>(0x021C7EB8, field0x10, 0x1001BB9Cu, argument);
    }
}

VERIFY(0x02163B70, processNodes_02163B70);
