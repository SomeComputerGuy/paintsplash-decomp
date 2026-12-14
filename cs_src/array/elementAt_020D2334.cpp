#include "paintsplash.h"

struct ArrayHolder020D2334 {
    be<u32> mData;
};

struct Element020D2334 {
    u8 _pad0x10[0x10];
};

PAINTSPLASH_OFFSET(ArrayHolder020D2334, mData, 0x0);
PAINTSPLASH_SIZE(Element020D2334, 0x10);

static Element020D2334* elementAt_020D2334(ArrayHolder020D2334* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020D2334, Element020D2334*, self, index);
    return gabi::at<Element020D2334>(self->mData + (index << 4));
}

VERIFY(0x020D2334, elementAt_020D2334);
