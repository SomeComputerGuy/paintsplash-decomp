#include "paintsplash.h"

struct StridedBase0269A220 {
    be<u32> mBase;
    be<u32> mElementSize;
};

PAINTSPLASH_OFFSET(StridedBase0269A220, mBase, 0x0);
PAINTSPLASH_OFFSET(StridedBase0269A220, mElementSize, 0x4);
PAINTSPLASH_SIZE(StridedBase0269A220, 0x8);

static u32 stridedAddress_0269A220(StridedBase0269A220* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0269A220, u32, self, index);
    return self->mBase + self->mElementSize * index;
}

VERIFY(0x0269A220, stridedAddress_0269A220);
