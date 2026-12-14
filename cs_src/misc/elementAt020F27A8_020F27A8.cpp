#include "paintsplash.h"

struct Array020F27A8 {
    gptr<u32> mElements;
};

PAINTSPLASH_OFFSET(Array020F27A8, mElements, 0);

static u32* elementAt020F27A8_020F27A8(Array020F27A8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020F27A8, u32*, self, index);
    return gabi::at<u32>(gabi::ea(self->mElements.get()) + index * 4u);
}

VERIFY(0x020F27A8, elementAt020F27A8_020F27A8);
