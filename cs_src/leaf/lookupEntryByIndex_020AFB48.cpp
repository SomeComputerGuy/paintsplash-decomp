#include "paintsplash.h"

struct Entry020AFB48 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Self020AFB48 {
    u8 _pad0xA4[0xA4];
    be<u32> mBase0xA4;
    be<u32> mLimit0xA8;
};

PAINTSPLASH_OFFSET(Entry020AFB48, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Entry020AFB48, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self020AFB48, mBase0xA4, 0xA4);
PAINTSPLASH_OFFSET(Self020AFB48, mLimit0xA8, 0xA8);

static u32 lookupEntryByIndex020AFB48(Self020AFB48* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020AFB48, u32, self, index);
    if (!(index < (u32)self->mLimit0xA8)) {
        return 0u;
    }
    u32 entryAddr = (u32)self->mBase0xA4 + ((index << 2) & 0xFFFFFFFCu);
    Entry020AFB48* entry = gabi::at<Entry020AFB48>(*gabi::at<be<u32>>(entryAddr));
    if ((u32)entry->mField0x4 > 11u) {
        return (u32)entry->mField0x8;
    }
    return gabi::ea(entry) + 8u;
}

VERIFY(0x020AFB48, lookupEntryByIndex020AFB48);
