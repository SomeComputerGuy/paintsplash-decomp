#include "paintsplash.h"

struct Entry020B4830 {
    u8 _pad0x4[4];
    be<u32> mValue0x4;
    u8 _pad0x10[0x10 - 0x8];
};

struct Object020B4830 {
    u8 _pad0x10C[0x10C];
    be<u32> mTable0x10C;
    be<u32> mCount0x110;
};

PAINTSPLASH_OFFSET(Entry020B4830, mValue0x4, 4);
PAINTSPLASH_SIZE(Entry020B4830, 0x10);
PAINTSPLASH_OFFSET(Object020B4830, mTable0x10C, 0x10C);
PAINTSPLASH_OFFSET(Object020B4830, mCount0x110, 0x110);

static u32 getTableEntryValue_020B4830(Object020B4830* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020B4830, u32, self, index);
    if (index >= self->mCount0x110) return 0;
    return gabi::at<Entry020B4830>(self->mTable0x10C + ((index << 4) & ~0xFu))->mValue0x4;
}

VERIFY(0x020B4830, getTableEntryValue_020B4830);
