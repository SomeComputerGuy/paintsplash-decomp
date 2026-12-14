#include "paintsplash.h"

struct Element16_021121D8 {
    u8 _pad0x10[0x10];
};

PAINTSPLASH_SIZE(Element16_021121D8, 0x10);

static Element16_021121D8* elementAt16_021121D8(Element16_021121D8* base, u32 index)
{
    PAINTSPLASH_FUNC(0x021121D8, Element16_021121D8*, base, index);
    return base + index;
}

VERIFY(0x021121D8, elementAt16_021121D8);
