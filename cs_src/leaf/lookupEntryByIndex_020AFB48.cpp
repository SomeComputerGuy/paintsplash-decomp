#include "paintsplash.h"
#include "Class_1000DF28.h"

struct Entry020AFB48 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Entry020AFB48, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Entry020AFB48, mField0x8, 0x8);

static u32 lookupEntryByIndex020AFB48(Class_1000DF28* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020AFB48, u32, self, index);
    if (!(index < (u32)self->field_0xA8)) {
        return 0u;
    }
    u32 entryAddr = (u32)self->field_0xA4 + ((index << 2) & 0xFFFFFFFCu);
    Entry020AFB48* entry = gabi::at<Entry020AFB48>(*gabi::at<be<u32>>(entryAddr));
    if ((u32)entry->mField0x4 > 11u) {
        return (u32)entry->mField0x8;
    }
    return gabi::ea(entry) + 8u;
}

VERIFY(0x020AFB48, lookupEntryByIndex020AFB48);
