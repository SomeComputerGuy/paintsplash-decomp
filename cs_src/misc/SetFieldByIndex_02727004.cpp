#include "paintsplash.h"

struct IndexedFields02727004 {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
    be<u32> mField0x4C;
    be<u32> mField0x50;
};

PAINTSPLASH_OFFSET(IndexedFields02727004, mField0x48, 0x48);
PAINTSPLASH_OFFSET(IndexedFields02727004, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(IndexedFields02727004, mField0x50, 0x50);

static void setFieldByIndex02727004(IndexedFields02727004* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02727004, void, self, index, value);
    if (index == 1u) self->mField0x4C = value; else if (index == 2u) self->mField0x48 = value; else if (index == 3u) self->mField0x50 = value;
}

VERIFY(0x02727004, setFieldByIndex02727004);
