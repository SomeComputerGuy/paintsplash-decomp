#include "paintsplash.h"

struct Element8_021103D4 {
    u8 _pad0x8[0x8];
};

PAINTSPLASH_SIZE(Element8_021103D4, 0x8);

static Element8_021103D4* elementAt8_021103D4(Element8_021103D4* base, u32 index)
{
    PAINTSPLASH_FUNC(0x021103D4, Element8_021103D4*, base, index);
    return base + index;
}

VERIFY(0x021103D4, elementAt8_021103D4);
