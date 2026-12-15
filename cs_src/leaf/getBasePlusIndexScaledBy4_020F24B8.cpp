#include "paintsplash.h"

struct IndexedHolder020F24B8 {
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(IndexedHolder020F24B8, mBase, 0x0);

static u32 getBasePlusIndexScaledBy4_020F24B8(IndexedHolder020F24B8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020F24B8, u32, self, index);
    return self->mBase + (index << 2);
}

VERIFY(0x020F24B8, getBasePlusIndexScaledBy4_020F24B8);
