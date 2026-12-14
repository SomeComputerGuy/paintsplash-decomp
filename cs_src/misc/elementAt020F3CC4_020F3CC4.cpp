#include "paintsplash.h"

struct Array020F3CC4 {
    gptr<u64> mElements;
};

PAINTSPLASH_OFFSET(Array020F3CC4, mElements, 0);

static u64* elementAt020F3CC4_020F3CC4(Array020F3CC4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020F3CC4, u64*, self, index);
    return gabi::at<u64>(gabi::ea(self->mElements.get()) + index * 8u);
}

VERIFY(0x020F3CC4, elementAt020F3CC4_020F3CC4);
