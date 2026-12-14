#include "paintsplash.h"

struct Array020F3CD4 {
    gptr<u32> mElements;
};

PAINTSPLASH_OFFSET(Array020F3CD4, mElements, 0);

static u32* elementAt020F3CD4_020F3CD4(Array020F3CD4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020F3CD4, u32*, self, index);
    return gabi::at<u32>(gabi::ea(self->mElements.get()) + index * 4u);
}

VERIFY(0x020F3CD4, elementAt020F3CD4_020F3CD4);
