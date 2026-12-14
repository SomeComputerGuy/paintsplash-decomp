#include "paintsplash.h"

struct ArrayHolder020D2F24 {
    be<u32> mData;
};

PAINTSPLASH_OFFSET(ArrayHolder020D2F24, mData, 0x0);

static u32* elementAt_020D2F24(ArrayHolder020D2F24* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020D2F24, u32*, self, index);
    return gabi::at<u32>(self->mData + (index << 2));
}

VERIFY(0x020D2F24, elementAt_020D2F24);
