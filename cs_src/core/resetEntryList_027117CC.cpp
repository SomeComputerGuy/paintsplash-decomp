#include "paintsplash.h"

struct Object027117CC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mCount;
    be<u32> mBase;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object027117CC, mCount, 0x8);
PAINTSPLASH_OFFSET(Object027117CC, mBase, 0xC);
PAINTSPLASH_OFFSET(Object027117CC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object027117CC, mField0x14, 0x14);

static u32 resetEntryList_027117CC(Object027117CC* self)
{
    PAINTSPLASH_FUNC(0x027117CC, u32, self);
    u32 byteSize, base;
    (byteSize = self->mCount * 0x88u, base = self->mBase, self->mField0x4 = 0, self->mField0x0 = 0);
    gabi::call<void>(0x0274DF3Cu, base, byteSize >> 2);
    (self->mField0x10 = 0xFFFFFFFFu, self->mField0x14 = 0xFFFFFFFFu);
    return 0;
}

VERIFY(0x027117CC, resetEntryList_027117CC);
