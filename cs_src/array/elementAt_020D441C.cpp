#include "paintsplash.h"

struct ArrayHolder020D441C {
    be<u32> mData;
};

PAINTSPLASH_OFFSET(ArrayHolder020D441C, mData, 0x0);

static u32* elementAt_020D441C(ArrayHolder020D441C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020D441C, u32*, self, index);
    return gabi::at<u32>(self->mData + (index << 2));
}

VERIFY(0x020D441C, elementAt_020D441C);
