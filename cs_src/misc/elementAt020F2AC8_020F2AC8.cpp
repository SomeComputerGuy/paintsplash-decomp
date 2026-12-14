#include "paintsplash.h"

struct Array020F2AC8 {
    gptr<u32> mElements;
};

PAINTSPLASH_OFFSET(Array020F2AC8, mElements, 0);

static u32* elementAt020F2AC8_020F2AC8(Array020F2AC8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020F2AC8, u32*, self, index);
    return gabi::at<u32>(gabi::ea(self->mElements.get()) + index * 4u);
}

VERIFY(0x020F2AC8, elementAt020F2AC8_020F2AC8);
