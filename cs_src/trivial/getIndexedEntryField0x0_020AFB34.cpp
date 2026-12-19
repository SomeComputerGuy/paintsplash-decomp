#include "paintsplash.h"
#include "Class_1000DF28.h"

struct Entry020AFB34 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Entry020AFB34, mField0x0, 0x0);

static u32 getIndexedEntryField0x0_020AFB34(Class_1000DF28* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020AFB34, u32, self, index);
    u32 entry = gabi::load<u32>(self->field_0xA4.get() + (index << 2));
    return gabi::at<Entry020AFB34>(entry)->mField0x0;
}

VERIFY(0x020AFB34, getIndexedEntryField0x0_020AFB34);
