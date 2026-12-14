#include "paintsplash.h"

struct IndexedEntry02402410 {
    be<u64> mPair;
};

struct Object02402410 {
    u8 _pad0x10[0x10];
    be<u32> mIndex0x10;
    u8 _pad0x14[4];
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Object02402410, mIndex0x10, 0x10);
PAINTSPLASH_OFFSET(Object02402410, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object02402410, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02402410, mField0x20, 0x20);

static void copyIndexedEntryToFields_02402410(Object02402410* self)
{
    PAINTSPLASH_FUNC(0x02402410, void, self);
    be<u32>* dest = &self->mField0x18;
    u32 index;
    index = self->mIndex0x10;
    IndexedEntry02402410* entry = (IndexedEntry02402410*)((u8*)self + ((index << 3) & 0xFFFFFFF8u));
    u64 pairValue = entry->mPair;
    *dest++ = (u32)(pairValue >> 32);
    *dest++ = (u32)pairValue;
    *dest = 0;
}

VERIFY(0x02402410, copyIndexedEntryToFields_02402410);
