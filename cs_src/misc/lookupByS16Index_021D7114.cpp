#include "paintsplash.h"

struct IndexedObject021D7114 {
    be<s16> mIndex;
};

struct IndexTable021D7114 {
    u8 _pad0x1C8[0x1C8];
    be<u32> mLimit0x1C8;
    u8 _pad0x1D4[0x1D4 - 0x1CC];
    be<u32> mBase0x1D4;
    u8 _pad0x1F4[0x1F4 - 0x1D8];
    be<u32> mTable0x1F4;
};

PAINTSPLASH_OFFSET(IndexTable021D7114, mLimit0x1C8, 0x1C8);
PAINTSPLASH_OFFSET(IndexTable021D7114, mBase0x1D4, 0x1D4);
PAINTSPLASH_OFFSET(IndexTable021D7114, mTable0x1F4, 0x1F4);

static u32* lookupByS16Index_021D7114(IndexedObject021D7114* self, IndexTable021D7114* table)
{
    PAINTSPLASH_FUNC(0x021D7114, u32*, self, table);
    s32 index = self->mIndex;
    if (index == -1)
        return gabi::at<u32>(gabi::ea(table) + 0x78u);
    if (index < 0)
        return nullptr;
    u32 limit = table->mLimit0x1C8;
    if ((u32)index < limit)
        return gabi::at<u32>(table->mBase0x1D4 + (u32)index * 0x144u);
    return gabi::at<u32>(gabi::load<u32>(table->mTable0x1F4 + ((u32)index - limit) * 4u));
}

VERIFY(0x021D7114, lookupByS16Index_021D7114);
