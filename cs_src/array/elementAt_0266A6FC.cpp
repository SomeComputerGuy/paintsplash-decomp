#include "paintsplash.h"

struct Element0266A6FC {
    u8 _pad0x8[0x8];
};

struct Holder0266A6FC {
    u8 _pad0x3BC[0x3BC];
    Element0266A6FC mEntries[1];
};

PAINTSPLASH_OFFSET(Holder0266A6FC, mEntries, 0x3BC);

static Element0266A6FC* elementAt_0266A6FC(Holder0266A6FC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0266A6FC, Element0266A6FC*, self, index);
    return gabi::at<Element0266A6FC>(gabi::ea(self) + 0x3BCu + (index << 3));
}

VERIFY(0x0266A6FC, elementAt_0266A6FC);
