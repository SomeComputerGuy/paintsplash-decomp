#include "paintsplash.h"

struct Element16_02110CC8 {
    u8 _pad0x10[0x10];
};

PAINTSPLASH_SIZE(Element16_02110CC8, 0x10);

static Element16_02110CC8* elementAt16_02110CC8(Element16_02110CC8* base, u32 index)
{
    PAINTSPLASH_FUNC(0x02110CC8, Element16_02110CC8*, base, index);
    return base + index;
}

VERIFY(0x02110CC8, elementAt16_02110CC8);
