#include "paintsplash.h"

struct ArrayDesc02008F54 {
    u8 _pad0xC[0xC];
    be<u32> mData;
    be<u32> mStride;
};

PAINTSPLASH_OFFSET(ArrayDesc02008F54, mData, 0xC);
PAINTSPLASH_OFFSET(ArrayDesc02008F54, mStride, 0x10);

static u32 elementAddress02008F54(ArrayDesc02008F54* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02008F54, u32, self, index);
    return self->mData + 8u + index * self->mStride;
}

VERIFY(0x02008F54, elementAddress02008F54);
