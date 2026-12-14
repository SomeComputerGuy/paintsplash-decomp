#include "paintsplash.h"

struct TableHolder02250E28 {
    be<u32> mTable;
};

PAINTSPLASH_OFFSET(TableHolder02250E28, mTable, 0x0);

static u32 getIndexedWordFromTable_02250E28(TableHolder02250E28* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02250E28, u32, self, index);
    return gabi::load<u32>(self->mTable + (index << 2));
}

VERIFY(0x02250E28, getIndexedWordFromTable_02250E28);
