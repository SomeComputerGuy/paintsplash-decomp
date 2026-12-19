#include "paintsplash.h"
#include "Class_1000E0B0.h"

struct Entry020B4830 {
    u8 _pad0x4[4];
    be<u32> mValue0x4;
    u8 _pad0x10[0x10 - 0x8];
};

PAINTSPLASH_OFFSET(Entry020B4830, mValue0x4, 4);
PAINTSPLASH_SIZE(Entry020B4830, 0x10);

static u32 getTableEntryValue_020B4830(Class_1000E0B0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020B4830, u32, self, index);
    if (index >= self->field_0x110) return 0;
    return gabi::at<Entry020B4830>(self->field_0x10C + ((index << 4) & ~0xFu))->mValue0x4;
}

VERIFY(0x020B4830, getTableEntryValue_020B4830);
