#include "paintsplash.h"

struct IndexedHolder020F2184 {
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(IndexedHolder020F2184, mBase, 0x0);

static u32 getBasePlusIndexScaledBy16_020F2184(IndexedHolder020F2184* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020F2184, u32, self, index);
    return self->mBase + (index << 4);
}

VERIFY(0x020F2184, getBasePlusIndexScaledBy16_020F2184);
