#include "paintsplash.h"

struct Table020AF964 {
    u8 _pad0x128[0x128];
    be<u32> mBase;
    be<u32> mLimit;
};

PAINTSPLASH_OFFSET(Table020AF964, mBase, 0x128);
PAINTSPLASH_OFFSET(Table020AF964, mLimit, 0x12C);

static u32 getTableEntryOrZero_020AF964(Table020AF964* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020AF964, u32, self, index);
    if (index >= self->mLimit) return 0;
    return gabi::load<u32>(self->mBase + (index << 2));
}

VERIFY(0x020AF964, getTableEntryOrZero_020AF964);
