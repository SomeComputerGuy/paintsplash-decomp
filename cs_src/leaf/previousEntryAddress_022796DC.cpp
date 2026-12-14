#include "paintsplash.h"

struct Object022796DC {
    be<u32> mBase;
    be<u32> mIndex;
};

PAINTSPLASH_OFFSET(Object022796DC, mIndex, 0x4);

static u32 previousEntryAddress_022796DC(Object022796DC* self)
{
    PAINTSPLASH_FUNC(0x022796DC, u32, self);
    return self->mBase + self->mIndex * 0x78u - 0x78u;
}

VERIFY(0x022796DC, previousEntryAddress_022796DC);
