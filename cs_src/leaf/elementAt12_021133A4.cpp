#include "paintsplash.h"

struct Element12_021133A4 {
    u8 _pad0xc[0xc];
};

PAINTSPLASH_SIZE(Element12_021133A4, 0xc);

static Element12_021133A4* elementAt12_021133A4(Element12_021133A4* base, u32 index)
{
    PAINTSPLASH_FUNC(0x021133A4, Element12_021133A4*, base, index);
    return base + index;
}

VERIFY(0x021133A4, elementAt12_021133A4);
