#include "paintsplash.h"

struct Holder023585C4 {
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(Holder023585C4, mBase, 0x0);

static u8* getEntryPlus8Indexed_023585C4(Holder023585C4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023585C4, u8*, self, index);
    u32 offset = ((index << 8) | (index >> 24)) & 0xFFFFFF00u;
    return gabi::at<u8>(self->mBase + offset + 0x8u);
}

VERIFY(0x023585C4, getEntryPlus8Indexed_023585C4);
