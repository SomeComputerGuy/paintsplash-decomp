#include "paintsplash.h"

struct Entry020AFB34 {
    be<u32> mField0x0;
};

struct Object020AFB34 {
    u8 _pad0xA4[0xA4];
    be<u32> mTable0xA4;
};

PAINTSPLASH_OFFSET(Entry020AFB34, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object020AFB34, mTable0xA4, 0xA4);

static u32 getIndexedEntryField0x0_020AFB34(Object020AFB34* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020AFB34, u32, self, index);
    u32 entry = gabi::load<u32>(self->mTable0xA4.get() + (index << 2));
    return gabi::at<Entry020AFB34>(entry)->mField0x0;
}

VERIFY(0x020AFB34, getIndexedEntryField0x0_020AFB34);
