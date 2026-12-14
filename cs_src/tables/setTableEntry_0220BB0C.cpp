#include "paintsplash.h"

struct TableHolder0220BB0C {
    u8 _pad0x124C[0x124C];
    be<u32> mTable;
};

PAINTSPLASH_OFFSET(TableHolder0220BB0C, mTable, 0x124C);

struct WordSlot0220BB0C {
    be<u32> mValue;
};

static void setTableEntry_0220BB0C(TableHolder0220BB0C* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x0220BB0C, void, self, index, value);
    gabi::at<WordSlot0220BB0C>(self->mTable + index * 4u)->mValue = value;
}

VERIFY(0x0220BB0C, setTableEntry_0220BB0C);
