#include "paintsplash.h"

struct Element12_021104F0 {
    u8 _pad0xc[0xc];
};

PAINTSPLASH_SIZE(Element12_021104F0, 0xc);

static Element12_021104F0* elementAt12_021104F0(Element12_021104F0* base, u32 index)
{
    PAINTSPLASH_FUNC(0x021104F0, Element12_021104F0*, base, index);
    return base + index;
}

VERIFY(0x021104F0, elementAt12_021104F0);
