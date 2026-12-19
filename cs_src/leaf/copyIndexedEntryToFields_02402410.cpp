#include "paintsplash.h"
#include "Class_02402410.h"

struct IndexedEntry02402410 {
    be<u64> mPair;
};

static void copyIndexedEntryToFields_02402410(Class_02402410* self)
{
    PAINTSPLASH_FUNC(0x02402410, void, self);
    be<u32>* dest = &self->field_0x18;
    u32 index;
    index = self->field_0x10;
    IndexedEntry02402410* entry = (IndexedEntry02402410*)((u8*)self + ((index << 3) & 0xFFFFFFF8u));
    u64 pairValue = entry->mPair;
    *dest++ = (u32)(pairValue >> 32);
    *dest++ = (u32)pairValue;
    *dest = 0;
}

VERIFY(0x02402410, copyIndexedEntryToFields_02402410);
