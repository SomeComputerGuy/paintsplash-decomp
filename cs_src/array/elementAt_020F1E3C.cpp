#include "paintsplash.h"

struct ArrayHolder020F1E3C {
    be<u32> mData;
};

PAINTSPLASH_OFFSET(ArrayHolder020F1E3C, mData, 0x0);

static u32* elementAt_020F1E3C(ArrayHolder020F1E3C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020F1E3C, u32*, self, index);
    return gabi::at<u32>(self->mData + (index << 2));
}

VERIFY(0x020F1E3C, elementAt_020F1E3C);
