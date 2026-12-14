#include "paintsplash.h"

struct TableHolder0220BAFC {
    u8 _pad0x124C[0x124C];
    be<u32> mTable;
};

PAINTSPLASH_OFFSET(TableHolder0220BAFC, mTable, 0x124C);

struct WordSlot0220BAFC {
    be<u32> mValue;
};

static u32 getTableEntry_0220BAFC(TableHolder0220BAFC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0220BAFC, u32, self, index);
    return gabi::at<WordSlot0220BAFC>(self->mTable + index * 4u)->mValue;
}

VERIFY(0x0220BAFC, getTableEntry_0220BAFC);
