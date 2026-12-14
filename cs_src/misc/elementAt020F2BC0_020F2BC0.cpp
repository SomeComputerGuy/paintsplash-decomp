#include "paintsplash.h"

struct Array020F2BC0 {
    gptr<u32> mElements;
};

PAINTSPLASH_OFFSET(Array020F2BC0, mElements, 0);

static u32* elementAt020F2BC0_020F2BC0(Array020F2BC0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020F2BC0, u32*, self, index);
    return gabi::at<u32>(gabi::ea(self->mElements.get()) + index * 4u);
}

VERIFY(0x020F2BC0, elementAt020F2BC0_020F2BC0);
