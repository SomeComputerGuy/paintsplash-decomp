#include "paintsplash.h"

struct Element12_02110B44 {
    u8 _pad0xc[0xc];
};

PAINTSPLASH_SIZE(Element12_02110B44, 0xc);

static Element12_02110B44* elementAt12_02110B44(Element12_02110B44* base, u32 index)
{
    PAINTSPLASH_FUNC(0x02110B44, Element12_02110B44*, base, index);
    return base + index;
}

VERIFY(0x02110B44, elementAt12_02110B44);
