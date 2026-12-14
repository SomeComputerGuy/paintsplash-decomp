#include "paintsplash.h"

struct ArrayHolder020D25D8 {
    be<u32> mData;
};

struct Element020D25D8 {
    u8 _pad0x10[0x10];
};

PAINTSPLASH_OFFSET(ArrayHolder020D25D8, mData, 0x0);
PAINTSPLASH_SIZE(Element020D25D8, 0x10);

static Element020D25D8* elementAt_020D25D8(ArrayHolder020D25D8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020D25D8, Element020D25D8*, self, index);
    return gabi::at<Element020D25D8>(self->mData + (index << 4));
}

VERIFY(0x020D25D8, elementAt_020D25D8);
