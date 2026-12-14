#include "paintsplash.h"

struct Array020F3410 {
    gptr<u32> mElements;
};

PAINTSPLASH_OFFSET(Array020F3410, mElements, 0);

static u32* elementAt020F3410_020F3410(Array020F3410* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020F3410, u32*, self, index);
    return gabi::at<u32>(gabi::ea(self->mElements.get()) + index * 4u);
}

VERIFY(0x020F3410, elementAt020F3410_020F3410);
